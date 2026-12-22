#include "philo.h"

/* TODO: gettimeofday -> ms */
long	get_time_ms(void)
{
	return (0);
}

/* TODO: sleep in small chunks (e.g. usleep(500)) and bail out if stopped */
void	ft_usleep(long ms, t_data *data)
{
	(void)ms;
	(void)data;
}

/* TODO: lock print_mutex, if !stopped printf("%ld %d %s\n", now - start, id, msg) */
void	print_status(t_philo *philo, char *msg)
{
	(void)philo;
	(void)msg;
}

/* TODO: read data->stop under stop_mutex */
int	is_stopped(t_data *data)
{
	(void)data;
	return (0);
}

/* TODO: write data->stop = 1 under stop_mutex */
void	set_stop(t_data *data)
{
	(void)data;
}
