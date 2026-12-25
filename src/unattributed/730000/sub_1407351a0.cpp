// name: Pair::~Pair  // src: GUESS (confidence: medium) (destroys two Ref members via refcount release)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct Ref {
    char* obj;
    __forceinline ~Ref() {
        if (obj) {
            char* payload = obj + 0x20;  // src: GUESS (low) (refcounted object held at obj+0x20)
            if ((_InterlockedDecrement((volatile long*)(obj + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)payload)->DeleteThis();
        }
    }
};
struct Pair {
    Ref x;
    Ref y;
};
}

extern "C" void sub_1407351a0(Pair* self /* src: GUESS (high) */) {
    self->~Pair();
}
