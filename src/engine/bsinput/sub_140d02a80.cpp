// name: BSInputDevice::RegisterControllerSettings  // src: GUESS (confidence: low) (gated by a system-utility check, writes obj+8, then dispatches a save-data vtable call with a key an)
// sub_140d02a80: if sub_1415993d0(obj) then build a 16-bit record, store it into obj+8, and dispatch vtbl+0xB8 on sub_14159a8d0() with the DAT_1420ccd30 global.
#include "types/BSWin32GamerProfile.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names

// Opaque_140d02a80_sysUtil: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d02a80_sysUtil;
#pragma comment(linker, "/alternatename:sub_141598ef0_a=sub_141598ef0")
#pragma comment(linker, "/alternatename:sub_1415993d0_q=sub_1415993d0")

extern "C" void* sub_141598ef0_a(void* a);
extern "C" long long sub_1415993d0_q(void*** a);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char* sub_140cfac30(void* a, void* b, void* c, void* d);
extern "C" void BSTEventSource_SendEvent_03100(void* a, void* b);  // 140d03100
extern "C" char* BSSaveDataRequest_Ctor(void* a, void* b, void* c, void* d);  // 14159b3b0
extern "C" void* DAT_1420ccd30;

extern "C" long long sub_140d02a80(BSWin32GamerProfile* obj /* src: GUESS (medium) */) {
    Opaque_140d02a80_sysUtil* sysUtil = (Opaque_140d02a80_sysUtil*)sub_141598ef0_a(obj);  // src: GUESS (low)
    long long check = sub_1415993d0_q((void***)sysUtil);  // src: GUESS (low)
    if ((char)check) {
        short record[3];  // src: GUESS (medium) 6-byte record written by sub_140cfac30
        sub_140cfac30(record, (char*)2, (char*)2, (char*)4);
        BSTEventSource_SendEvent_03100(&obj->profileEventSource, record);
        char descBuf[40];  // src: GUESS (low)
        BSSaveDataRequest_Ctor(descBuf, nullptr, (char*)3, (char*)2);
        char* key = (char*)sControlsRemapFile;  // src: GUESS (low)
        BSWin32SystemUtility_func();
        BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        return ((long long (*)(void*, char*, char*))(*(BSWin32SaveDataSystemUtility_vtbl**)(saveUtil))->vf17)(saveUtil, key, descBuf);
    }
    return check;  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_141598ef0")

#pragma comment(linker, "/include:sub_1415993d0")
