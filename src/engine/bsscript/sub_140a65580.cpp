// name: Papyrus_Utility_SetINIInt  // src: EXE (Papyrus native registration "Utility"."SetINIInt")
// INI int-setting setter: looks up setting, stores value if int-typed, else formats error and calls vslot 0x10.
#include "types/Setting.h"
#include "types/BSScript__Internal__VirtualMachine.h"
struct Setting;

// Opaque_140a65580_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65580_reserved;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" Setting* GetINISetting(const void* p);  // 140a66330
extern "C" int Setting_DataType(const void* p);  // 140fc25d0

extern "C" long long sub_140a65580(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int outFlags /* src: GUESS (low) */, Opaque_140a65580_reserved* reserved /* src: GUESS (low) */, void** settingNamePtr /* src: GUESS (medium) */, int value /* src: GUESS (high) */) {
    char Buffer[1024];  // src: GUESS (high) (message buffer passed as dst to sprintf_s)
    Setting* setting = GetINISetting(settingNamePtr);  // src: GUESS (medium)
    if (setting) {
        int typeCode = Setting_DataType(setting->name);  // src: GUESS (medium)
        if (typeCode == 3) {
            // Only int-typed settings accept the new value.
            *(int*)&setting->data = value;
            return typeCode;
        }
        crt_sprintf_s_18990(Buffer, 0x400u, "INI setting \"%s\" is not an int", (unsigned long long)*settingNamePtr);
    } else {
        crt_sprintf_s_18990(Buffer, 0x400u, "INI setting \"%s\" does not exist", (unsigned long long)*settingNamePtr);
    }
    return ((long long (*)(char*, char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)((char*)self, Buffer, outFlags, 2);
}
