// name: ResetChildNode  // src: GUESS (confidence: low) (loads child from self+0x10, calls reset-style helper with 1,1 under alloc tag 0x45)
// sub_141080bc0: forwards reset/clear call to child at +0x10 under TLS alloc tag 0x45.
#include "types/NiNode.h"
#include <stdint.h>
struct NiAVObject;

namespace {
// Struct_141080bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141080bc0_self {
    unsigned char _pad_0[0x10];
    void* node;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141080bc0_self) == 0x18, "Struct_141080bc0_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// Known as Havok_DispatchObjectEvent; the two flags are passed through as 1, 1 here.
extern "C" char bhkWorld_RemoveObjects(NiAVObject* target /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char force /* src: GUESS (medium) */) throw(...);  // 14104ca70

namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high) (saved previous TLS tag, restored in dtor)
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" void sub_141080bc0(Struct_141080bc0_self* self) throw(...) {
    TagScope scope(0x45);  // src: GUESS (medium) (RAII guard around the child call)
    NiNode* child = (NiNode*)self->node;  // src: GUESS (high) (pointer loaded from +0x10, then passed to reset call)
    if (child) {
        bhkWorld_RemoveObjects(child, 1, 1);
    }
}
