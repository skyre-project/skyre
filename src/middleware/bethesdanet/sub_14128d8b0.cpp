// name: FixedString::FixedString_Format_14128d8b0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
struct FStr;
extern "C" int FixedString_VFormat_8db40(FStr* s, const char* fmt, va_list ap);  // 14128db40
extern "C" __int64 sub_14128d8b0(__int64 dest /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...) {
    va_list va;
    va_start(va, fmt);
    FixedString_VFormat_8db40((FStr*)dest, fmt, va);
    return dest;
}
