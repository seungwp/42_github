#include "philo.h"

/* TODO: under meal_mutex: now - last_meal > t_die -> print MSG_DIED, set_stop */
static int	check_death(t_data *data)
{
	(void)data;
	return (0);
}

/* TODO: must_eat != -1 && every philo meals >= must_eat -> set_stop */
static int	check_all_ate(t_data *data)
{
	(void)data;
	return (0);
}

/* runs in main thread. death must be printed within 10ms -> poll ~1ms */
void	monitor(t_data *data)
{
	while (!check_death(data) && !check_all_ate(data))
		usleep(1000);
}
