#include "philo.h"

/* TODO: digits only, no sign, > 0, overflow check (INT_MAX). return -1 on error */
static long	ft_atol_pos(const char *s)
{
	(void)s;
	return (-1);
}

/* argc 5 or 6. fill data->n_philo, t_die, t_eat, t_sleep, must_eat(-1 if absent) */
int	parse_args(int argc, char **argv, t_data *data)
{
	(void)argv;
	(void)data;
	(void)ft_atol_pos;
	if (argc != 5 && argc != 6)
		return (1);
	// TODO
	return (0);
}
