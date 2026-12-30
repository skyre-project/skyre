// name: bnet::SessionSteps::HasSession  // src: GUESS (confidence: medium) (fetches the shared session from the holder and only returns whether it is non-null)
#include <intrin.h>

namespace {
// Struct_141433430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433430_self {
    unsigned char _pad_0[0x158];
    unsigned char weakState[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433430_self) == 0x160, "Struct_141433430_self layout");
}

extern "C" void* bnet_unknown_GetShared(void* self, void* out);  // 141305a60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141433430(Struct_141433430_self* self) {
    struct Ctl {
        void** vt;
        volatile long strong;
        volatile long weak;
    };
    struct Pair {
        void* a;
        Ctl* b;
    };
    Pair pr;
    long long* sharedPtr = (long long*)bnet_unknown_GetShared(&self->weakState, &pr);
    Ctl* control = pr.b;
    bool alive = *sharedPtr != 0;
    if (!control)
        return alive;
    if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
        ((void (*)(Ctl*))control->vt[0])(control);
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            ((void (*)(Ctl*))control->vt[1])(control);
    }
    return alive;
}
