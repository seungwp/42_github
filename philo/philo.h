#ifndef PHILO_H
# define PHILO_H

# include <pthread.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <sys/time.h>
# include <unistd.h>

# define MSG_FORK "has taken a fork"
# define MSG_EAT "is eating"
# define MSG_SLEEP "is sleeping"
# define MSG_THINK "is thinking"
# define MSG_DIED "died"

typedef struct s_data	t_data;

typedef struct s_philo
{
	int				id;
	int				meals;
	long			last_meal;
	pthread_t		thread;
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*right_fork;
	pthread_mutex_t	meal_mutex;
	t_data			*data;
}	t_philo;

struct s_data
{
	int				n_philo;
	long			t_die;
	long			t_eat;
	long			t_sleep;
	int				must_eat;
	long			start;
	int				stop;
	pthread_mutex_t	*forks;
	pthread_mutex_t	print_mutex;
	pthread_mutex_t	stop_mutex;
	t_philo			*philos;
};

/* parse.c */
int		parse_args(int argc, char **argv, t_data *data);

/* init.c */
int		init_data(t_data *data);
int		init_philos(t_data *data);

/* routine.c */
void	*philo_routine(void *arg);

/* monitor.c */
void	monitor(t_data *data);

/* utils.c */
long	get_time_ms(void);
void	ft_usleep(long ms, t_data *data);
void	print_status(t_philo *philo, char *msg);
int		is_stopped(t_data *data);
void	set_stop(t_data *data);

/* cleanup.c */
void	cleanup(t_data *data);

#endif
