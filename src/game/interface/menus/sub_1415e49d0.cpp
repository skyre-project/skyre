// name: MarketplaceEvent::make_EventHandler  // src: GUESS (confidence: high) (RTTI names the shared block MarketplaceEvent::make_EventHandlerEnabler; builds a handler from event, function and result)
// sub_1415e49d0 -- construct a counted object (0x58 bytes) from (&a, b, &c) with the pooled
// allocator and return it through `out` as {payload = obj+0x10, obj}; then dispose of b's owned
// helper (b->+0x38: virtual slot 4 with "not self" flag) and clear it.
#include "mem_tag_ref20_spin_guards.h"

// Opaque_1415e49d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e49d0_mem;

namespace {
// Struct_1415e49d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e49d0_owner {
    unsigned char _pad_0[0x38];
    long long helper;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e49d0_owner) == 0x40, "Struct_1415e49d0_owner layout");
}

namespace {
// Struct_1415e49d0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e49d0_out {
    long long eventPointer;                    // 00  src: GUESS (low)
    long long constructed;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e49d0_out) == 0x10, "Struct_1415e49d0_out layout");
}
extern "C" long long MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void*, unsigned*, void*, unsigned*);  // 14012af60
extern "C" long long* sub_1415e49d0(Struct_1415e49d0_out* out, unsigned key /* src: GUESS (low) */, Struct_1415e49d0_owner* owner /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    Opaque_1415e49d0_mem* mem = (Opaque_1415e49d0_mem*)MMAlloc18(0x58);  // src: GUESS (medium)
    // constructed object, or null when the allocation failed
    long long constructed;  // src: GUESS (medium)
    if (mem)
        constructed = MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(mem, &key, owner, &flags);  // src: GUESS (low)
    else
        constructed = 0;  // src: GUESS (low)
    out->eventPointer = constructed + 0x10;
    out->constructed = constructed;
    long long* helper = (long long*)owner->helper;  // src: GUESS (medium)
    if (helper) {
        // slot 4 of the helper's vtable; flag is true when helper is not the owner itself
        (*(void (**)(void*, bool))(*(char**)helper + 0x20))(helper, helper != (long long*)owner);
        owner->helper = 0;
    }
    return (long long*)out;
}
