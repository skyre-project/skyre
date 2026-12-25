// name: FixedString::FixedString_Format_1413e2540  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_1413e2540: variadic forwarder; passes (a1, fmt, &first_vararg) to sub_1413e28d0 and returns a1.
#include <windows.h>

extern "C" __int64 FixedString_Format_e28d0(__int64 a1, const char* a2, __int64* va);  // 1413e28d0

extern "C" __int64 sub_1413e2540(__int64 a1, const char* a2, ...) {
    __int64* va = (__int64*)((char*)&a2 + sizeof(a2));
    FixedString_Format_e28d0(a1, a2, va);
    return a1;
}
