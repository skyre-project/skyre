// name: Papyrus_Utility_SetINIFloat  // src: EXE (Papyrus native registration "Utility"."SetINIFloat")
// sub_140a654d0: INI float setting lookup; stores value on match, else reports error via vtable +0x10.
#include "types/Setting.h"
#include "types/BSScript__Internal__VirtualMachine.h"
struct Setting;

// Opaque_140a654d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a654d0_ctx;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int Setting_DataType(const void* p);  // 140fc25d0
extern "C" Setting* GetINISetting(const void* key);  // 140a66330

extern "C" long long sub_140a654d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned bufSize /* src: GUESS (low) */, Opaque_140a654d0_ctx* ctx /* src: GUESS (low) */, void** settingName /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    char message[1024];  // src: GUESS (medium) error text buffer
    Setting* setting = GetINISetting(settingName);  // src: GUESS (medium) INI setting record (GetINISetting)
    if (setting) {
        int status = Setting_DataType(setting->name);  // src: GUESS (medium)
        if (status == 5) {
            *(float*)&setting->data = value;
            return status;  // src: GUESS (low)
        }
        // sub_140118990 is sprintf_s: type mismatch message
        crt_sprintf_s_18990(message, 0x400u, "INI setting \"%s\" is not a float", (char*)*settingName);
    } else {
        // sub_140118990 is sprintf_s: missing setting message
        crt_sprintf_s_18990(message, 0x400u, "INI setting \"%s\" does not exist", (char*)*settingName);
    }
    return ((long long (*)(void*, char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, message, bufSize, 2);
}
