// name: Papyrus_Utility_SetINIBool  // src: EXE (Papyrus native registration "Utility"."SetINIBool")
// sub_140a65420: INI bool setting lookup/store; on failure formats error and calls vfunc+0x10
#include "types/Setting.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
struct Setting;

extern "C" Setting* GetINISetting(const void* p);  // 140a66330
extern "C" int Setting_DataType(const void* p);  // 140fc25d0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" __int64 sub_140a65420(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, void* unusedArg /* src: GUESS (high) */, void** settingRef /* src: GUESS (low) */, char value /* src: GUESS (medium) */) {
    char errorText[0x400];  // src: GUESS (medium)
    (void)unusedArg;
    Setting* setting = GetINISetting(settingRef);  // src: GUESS (medium)
    if (setting) {
        __int64 status = Setting_DataType(setting->name);  // src: GUESS (medium)
        if (!(int)status) {
            // store the new bool value only when the setting's check succeeds
            *((char*)&setting->data) = value;
            return status;  // src: GUESS (low)
        }
        crt_sprintf_s_18990(errorText, 0x400u, "INI setting \"%s\" is not a boolean", *settingRef);
    } else {
        // setting not found: use the missing-setting message instead
        crt_sprintf_s_18990(errorText, 0x400u, "INI setting \"%s\" does not exist", *settingRef);
    }
    // report the error through the object's virtual slot at +0x10
    return ((__int64 (*)(void*, char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, errorText, flags, 2);
}
