// name: FixedString::FixedString_Format_1413db880  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_1413db880: variadic forwarder; spills varargs, calls sub_1413db8b0(a1, fmt, va_ptr), returns a1.
#include <windows.h>

extern "C" void FixedString_Format_db8b0(__int64 self, const char* format, __int64* va);  // 1413db8b0

extern "C" __int64 sub_1413db880(__int64 self /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    va_list va;
    va_start(va, format);
    FixedString_Format_db8b0(self, format, (__int64*)va);
    return self;
}
