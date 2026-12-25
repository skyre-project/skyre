// name: Papyrus_Utility_SetINIString  // src: EXE (Papyrus native registration "Utility"."SetINIString")
#include "types/Setting.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include "skd_ints.h"
struct Setting;

// Opaque_140a65630_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65630_unused;

extern "C" Setting* GetINISetting(const void* a);  // 140a66330
extern "C" int Setting_DataType(const void* a);  // 140fc25d0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" long long sub_140a65630(BSScript__Internal__VirtualMachine* self, unsigned int flags /* src: GUESS (low) */, Opaque_140a65630_unused* unused /* src: GUESS (low) */, void** settingName /* src: GUESS (medium) */, u64* valueOut /* src: GUESS (medium) */) {
    char Buffer[1024];  // src: GUESS (medium) (error message buffer, 0x400 bytes)
    Setting* setting = GetINISetting(settingName);  // src: GUESS (medium)
    if (setting) {
        if (Setting_DataType(setting->name) == 6)
            return (long long)setting->SetString((const char*)*valueOut);
        crt_sprintf_s_18990(Buffer, 0x400u, "INI setting \"%s\" is not a string", (unsigned long long)*settingName);
    } else {
        crt_sprintf_s_18990(Buffer, 0x400u, "INI setting \"%s\" does not exist", (unsigned long long)*settingName);
    }
    // Error path: slot 0x10 of self's vtable is called with the formatted message.
    return ((long long (*)(void*, char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, Buffer, flags, 2);
}
