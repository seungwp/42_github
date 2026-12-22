#include "philo.h"

int	main(int argc, char **argv)
{
	t_data	data;

	memset(&data, 0, sizeof(t_data));
	if (parse_args(argc, argv, &data))
		return (printf("Error: invalid arguments\n"), 1);
	if (init_data(&data) || init_philos(&data))
		return (cleanup(&data), 1);
	// TODO: data.start = get_time_ms(); each philo.last_meal = data.start
	// TODO: pthread_create each philo with philo_routine
	monitor(&data);
	// TODO: pthread_join each philo
	cleanup(&data);
	return (0);
}
