// name: scePad_GetTimeInMicroseconds  // src: GUESS (confidence: medium) (timeGetTime times 1000)
// sub_140ea43d0: returns 1000 * timeGetTime() as a 64-bit value
#include <windows.h>

extern "C" __declspec(dllimport) unsigned long timeGetTime(void);

extern "C" __int64 sub_140ea43d0() {
    return 0x3E8LL * timeGetTime();
}
