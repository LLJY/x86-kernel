/* SPDX-License-Identifier: MIT */
#ifndef DC_DUALITY_PM_H
#define DC_DUALITY_PM_H

#include <linux/jiffies.h>
#include <linux/ktime.h>

/* Short post-resume window armed by dm_resume(). */
extern unsigned long duality_dm_prof_until;
extern const char *duality_dm_prof_phase;

static inline ktime_t duality_dc_prof_start(void)
{
	unsigned long until = READ_ONCE(duality_dm_prof_until);

	return unlikely(until) && time_before(jiffies, until) ? ktime_get() : 0;
}

static inline s64 duality_dc_lap(ktime_t *t)
{
	ktime_t now;
	s64 us;

	if (!*t)
		return 0;
	now = ktime_get();
	us = ktime_us_delta(now, *t);
	*t = now;
	return us;
}

#endif
