#ifndef BODY_DATA_H
#define BODY_DATA_H

enum class BodyTag { 
	Unknown,
	Box,
	UnlockSensor,
	WinSensor 
};

struct BodyData { 
	BodyTag tag;
};
#endif