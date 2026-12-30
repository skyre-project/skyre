// name: bnet::Optional::Reset_141336800  // src: GUESS (confidence: high) (clears the has-data flag at +4)
// sub_141336800: if (*(char*)(a1+4)) *(char*)(a1+4) = 0;
#include <windows.h>

namespace {
struct Scope {
    char* p;
    __forceinline ~Scope() {}
};
}

extern "C" void sub_141336800(char* self /* src: GUESS (high) */) {
    Scope s{self};
    if (s.p[4])
        s.p[4] = 0;
}
