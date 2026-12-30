// name: HandlePairHolder::HandlePairHolder  // src: GUESS (confidence: low) (base-class init from a3, AddRef-like call on first handle, stores ctx at +0x18, constructor-shaped; )
// sub_14116cc50: construct pair-holder: base init a1 from a3, copy the 2-qword handle pair from a4 into a1+8
// (acquiring the first element if set), store a2 at a1+0x18; returns the second qword of the pair.
#include "types/Struct_14116bfb0.h"
#include "types/GRefCountImplCore.h"

// Opaque_14116cc50_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116cc50_ctx;

// Opaque_14116cc50_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116cc50_second;

namespace {
// Struct_14116cc50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116cc50_self {
    unsigned char _pad_0[0x8];
    void* sharedRef;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* context;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14116cc50_self) == 0x20, "Struct_14116cc50_self layout");
}
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" void* sub_14116cc50(Struct_14116cc50_self* self /* src: GUESS (medium) */, Opaque_14116cc50_ctx* ctx /* src: GUESS (low) */, void* const* base_src /* src: GUESS (low) */, Struct_14116bfb0* handle_pair /* src: GUESS (medium) */) {
    try {
        BSFixedString_ctor_b1040(self, (void*)base_src);
    } catch (...) { throw; }
    GRefCountImplCore* first = (GRefCountImplCore*)handle_pair->unk00;  // src: GUESS (medium)
    if (first) {
        RefCountImpl_AddRef(first);
        first = (GRefCountImplCore*)handle_pair->unk00;
    }
    self->sharedRef = first;
    Opaque_14116cc50_second* second = (Opaque_14116cc50_second*)handle_pair->unk08;  // src: GUESS (medium)
    self->unk10 = second;
    self->context = ctx;
    return second;  // src: GUESS (low)
}
