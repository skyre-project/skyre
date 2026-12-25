// name: BSInputDevice::AddDefaultBindings  // src: GUESS (confidence: low) (gates on the Win32 system utility's ready flag, then appends two 16-bit records into target+8 with f)
// sub_140d02b10: resolve object via helpers; if flag, push two 16-bit entries into a1+8.
#include "types/BSWin32GamerProfile.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
extern "C" char* sub_140cfac30(void* a, void* b, void* c, void* d);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" void BSTEventSource_SendEvent_03100(void* a, void* b);  // 140d03100

extern "C" long long sub_140d02b10(BSWin32GamerProfile* target /* src: GUESS (low) */) {
    BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium) singleton returned by sub_141598ef0
    unsigned char ready = ((char (*)(void*))(void*)BSSystemUtility_CallVirtualSlot8)(sysUtil);  // src: GUESS (low)
    if (ready) {
        short rec0[3];  // 6-byte record: sub_140cfac30 writes +0/+2/+4  // src: GUESS (medium)
        sub_140cfac30(rec0, (char*)(intptr_t)1, (char*)(intptr_t)1, (char*)(intptr_t)4);
        BSTEventSource_SendEvent_03100(&target->profileEventSource, rec0);
        short rec1[3];  // src: GUESS (medium)
        sub_140cfac30(rec1, (char*)(intptr_t)1, (char*)(intptr_t)1, (char*)(intptr_t)1);
        BSTEventSource_SendEvent_03100(&target->profileEventSource, rec1);
        return ready;
    }
    return ready;
}
