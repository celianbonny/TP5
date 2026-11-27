#include "chrono.h"
#include <Windows.h>

static SYSTEMTIME debut;

static long enMilliseconds(SYSTEMTIME t)
{
	long heures = t.wHour;
	long minutes = t.wMinute;
	long secondes = t.wSecond;
	long ms = t.wMilliseconds;

	return heures * 3600000 + minutes * 60000 + secondes * 1000 + ms;
}

void startChrono(void)
{
	GetSystemTime(&debut);
}

long stopChrono(void)
{
	SYSTEMTIME fin;
	long difference;

	GetSystemTime(&fin);
	difference = enMilliseconds(fin) - enMilliseconds(debut);
	
	if (difference < 0)
	{
		difference = difference + 86400000L;
	}
	return difference;	
}