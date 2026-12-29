// name: SkyrimScript::`anonymous namespace'::LogObjectError  // src: LE_MAP (?LogObjectError@?A0xd6ede951@SkyrimScript@@YAXPBD0PAVIVirtualMachine@BSScript@@IW4Severity@ErrorLogger@4@@Z, matched by unique string "%s: %s.")
// Formats "%s: %s." into a local buffer and forwards it to vtable slot +0x10 of the object at a3.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <stdint.h>
#include <stddef.h>

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" __declspec(dllimport) int strncpy_s(char* dst, size_t cap, const char* src, size_t count);

extern "C" __int64 sub_1409d55a0(const char* prefix /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* target /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned int severity /* src: GUESS (low) */) {
    char Destination[80];  // src: GUESS (medium)
    char Buffer[528];  // src: GUESS (medium)
    // Copy at most 0x4F chars and force NUL termination at index 0x4F.
    strncpy_s(Destination, 0x50, text, 0x4F);
    Destination[0x4F] = 0;
    crt_sprintf_s_18990(Buffer, 0x208, "%s: %s.", prefix, Destination);
    // Slot +0x10 of the target's vtable; target type is not identified in the headers.
    return ((__int64 (*)(__int64, char*, unsigned int, unsigned int))(*(const BSScript__Internal__VirtualMachine_vtbl**)target)->PostErrorToLogger_2)((__int64)target, Buffer, stackId, severity);
}
