// name: FixedString::FixedString_Format_141447890  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// Variadic wrapper: forwards (a1, a2, &first_vararg) to sub_1414478c0 and returns a1.
#include <stdint.h>

extern "C" void FixedString_Format_478c0(void* self, const char* format, char* va);  // 1414478c0

extern "C" void* sub_141447890(void* self, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + sizeof(void*);
    FixedString_Format_478c0(self, format, va);
    return self;
}
