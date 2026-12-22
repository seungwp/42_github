#include "philo.h"

/*
** TODO: lock 2 forks (order by id parity to avoid deadlock), print MSG_FORK x2,
** under meal_mutex: last_meal = now, meals++; print MSG_EAT, ft_usleep(t_eat),
** unlock forks
*/
static void	philo_eat(t_philo *philo)
{
	(void)philo;
}

/*
** TODO: n_philo == 1 -> take one fork, wait until death, return
** even ids start with a short delay
** loop until is_stopped: eat -> sleep -> think
*/
void	*philo_routine(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	(void)philo_eat;
	(void)philo;
	return (NULL);
}
