// name: SkyrimScript::`anonymous namespace'::LogAVError  // src: LE_MAP (?LogAVError@?A0xa13919fd@SkyrimScript@@YAXPBD0PBVIVirtualMachine@BSScript@@I@Z, matched by unique string "Actor value "%s" %s.")
// Formats "Actor value \"%s\" %s." from two truncated strings and dispatches via vtable slot 0x10.
#include "types/BSScript__Internal__VirtualMachine.h"

// Opaque_140a0e650_verb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0e650_verb;
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long cap, const char* src, unsigned long long count);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" long long sub_140a0e650(char* Source, Opaque_140a0e650_verb* verb /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* target /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    char valueCopy[80];  // src: GUESS (medium) truncated copy of verb
    char Destination[80];  // src: GUESS (medium) truncated copy of Source
    char smessageBuffer[256] /* name src: FO4_PDB */;  // name was: Buffer (GUESS medium) formatted message text
    strncpy_s(Destination, 0x50, Source, 0x4F);
    Destination[0x4F] = 0;
    strncpy_s(valueCopy, 0x50, (char*)verb, 0x4F);
    valueCopy[0x4F] = 0;
    crt_sprintf_s_18990(smessageBuffer, 0x100, "Actor value \"%s\" %s.", Destination, valueCopy);
    // Dispatch through the target object's vtable slot 2 (offset 0x10).
    return ((long long (*)(void*, char*, unsigned int, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)target)->PostErrorToLogger_2)(target, smessageBuffer, flags, 2);
}
