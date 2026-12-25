// name: bnet::(unknown)::GetShared  // src: GUESS (confidence: medium) (about 40 callers pass this + 0x158 and an empty std::shared_ptr, then test or use the result and let it go)
// sub_141305a60: returns a copy of the std::shared_ptr that the object keeps at 0x18 (one more use for its counter).
#include <stddef.h>
#include "msvc_shared_ptr.h"

namespace {
// Struct_141305a60_self: src: SHAPE
struct Struct_141305a60_self {
    unsigned char _pad_00[0x18];
    msvc::SharedPointer shared;  // 18  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141305a60_self, shared) == 0x18, "Struct_141305a60_self layout");
}  // namespace

extern "C" msvc::SharedPointer* sub_141305a60(const Struct_141305a60_self* self /* src: GUESS (high) */, msvc::SharedPointer* result /* src: GUESS (high) */) {
    result->object = nullptr;
    result->count = nullptr;
    if (self->shared.count)
        _InterlockedIncrement(&self->shared.count->uses);
    result->object = self->shared.object;
    result->count = self->shared.count;
    return result;
}
