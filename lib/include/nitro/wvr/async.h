#ifndef NITRO_WVR_ASYNC_H_
#define NITRO_WVR_ASYNC_H_

s32 WVR_StartUpAsync(s32, void (*)(s32, s32), s32);
void WVR_TerminateAsync(void (*)(void), s32);

#endif // NITRO_WVR_ASYNC_H_
