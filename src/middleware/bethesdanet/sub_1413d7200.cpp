// name: FixedString::FixedString_Format_1413d7200  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
#include <stdint.h>
extern "C" void FixedString_Format_d72f0(__int64 self, const char* format, __int64* va);  // 1413d72f0
extern "C" __int64 sub_1413d7200(__int64 self /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    __int64* va = (__int64*)((char*)&format + 8);
    FixedString_Format_d72f0(self, format, va);
    return self;
}
