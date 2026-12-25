// name: FixedString::FixedString_Format_14128d990  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// Variadic forwarder: builds va_list from the register home slots and calls sub_14128de70(a1, fmt, va); returns a1.
#include <windows.h>

extern "C" void FixedString_Format_8de70(__int64 a1, const char* a2, __int64* va);  // 14128de70

extern "C" __int64 sub_14128d990(__int64 a1, const char* a2, ...) {
    char* va = (char*)&a2 + sizeof(a2);
    FixedString_Format_8de70(a1, a2, (__int64*)va);
    return a1;
}
