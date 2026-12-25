// name: FixedString::FixedString_Format_1413d7200  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
#include <stdint.h>
extern "C" void FixedString_Format_d72f0(__int64 a1, const char* a2, __int64* va);  // 1413d72f0
extern "C" __int64 sub_1413d7200(__int64 a1, const char* a2, ...) {
    __int64* va = (__int64*)((char*)&a2 + 8);
    FixedString_Format_d72f0(a1, a2, va);
    return a1;
}
