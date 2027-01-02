// name: bnet::(unknown)::GetShared  // src: GUESS (confidence: medium) (about 40 callers pass this + 0x158 and an empty std::shared_ptr, then test or use the result and let it go)
// sub_141305a60: returns a copy of the std::shared_ptr that the object keeps at 0x18 (one more use for its counter).
#include <intrin.h>
#include "engine_views.h"
#include <stdint.h>
#include <stddef.h>
#include "msvc_shared_ptr.h"

namespace {
// Struct_141305a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305a60_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* ctrl;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141305a60_self) == 0x28, "Struct_141305a60_self layout");
}

extern "C" void** sub_141305a60(Struct_141305a60_self* self, void** out) {
    CountedObject* ctrl = (CountedObject*)self->ctrl;
    out[0] = nullptr;
    out[1] = nullptr;
    if (ctrl) {
        _InterlockedIncrement((volatile long*)&ctrl->refCount);
        ctrl = (CountedObject*)self->ctrl;
    }
    out[0] = self->unk18;
    out[1] = ctrl;
    return out;
}
