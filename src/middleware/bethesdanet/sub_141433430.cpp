// name: bnet::SessionSteps::HasSession  // src: GUESS (confidence: medium) (fetches the shared session from the holder and only returns whether it is non-null)
#include <intrin.h>

namespace {
// Struct_141433430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433430_self {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141433430_self) == 0x160, "Struct_141433430_self layout");
}

extern "C" void* bnet_unknown_GetShared(void* self, void* out);  // 141305a60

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
    long long* v1 = (long long*)bnet_unknown_GetShared(&self->unk158, &pr);
    Ctl* v2 = pr.b;
    bool v3 = *v1 != 0;
    if (!v2)
        return v3;
    if (_InterlockedExchangeAdd(&v2->strong, -1) == 1) {
        ((void (*)(Ctl*))v2->vt[0])(v2);
        if (_InterlockedExchangeAdd(&v2->weak, -1) == 1)
            ((void (*)(Ctl*))v2->vt[1])(v2);
    }
    return v3;
}
