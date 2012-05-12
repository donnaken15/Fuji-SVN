
extern uint32 gFrameCount;
extern float gSystemTimeDelta;

MF_API inline float MFSystem_TimeDelta()
{
	return gSystemTimeDelta;
}

MF_API inline uint32 MFSystem_GetFrameCounter()
{
	return gFrameCount;
}
