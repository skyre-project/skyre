// name: ClearPointer_08_14127a5f0  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// Clears the flag byte at +8 of the object if it is set (scope-guard release).
#include <windows.h>

namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p[8])
            p[8] = 0;
    }
};
}

extern "C" void sub_14127a5f0(char* holder /* src: GUESS (medium) */) {
    Rel r{holder};
}
