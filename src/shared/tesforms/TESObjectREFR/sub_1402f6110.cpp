// name: TESObjectREFR::PropagateBit0ToOwnerTarget  // src: GUESS (confidence: low) (Reads a flag byte from a1, fetches a target via owner vtable +0x380, sets or clears bit 0 at target+)
// If owner is non-null and its +0x380 virtual returns non-null, set or clear bit 0 of the dword at target+0xF4 according to flagSrc's byte; always returns 1.
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_1402f6110_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f6110_target {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1402f6110_target) == 0xF8, "Struct_1402f6110_target layout");
}
extern "C" long long sub_1402f6110(char* flagSrc /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (medium) */) {
    if (owner && owner->Get3D2()) {
        unsigned char clearBit = *flagSrc;  // src: GUESS (medium)
        NiAVObject* target = owner->Get3D2();  // src: GUESS (medium)
        unsigned int flags = target->flags;  // src: GUESS (medium)
        if (clearBit)
            flags &= 0xFFFFFFFEu;
        else
            flags |= 1u;
        target->flags = flags;
    }
    return 1;
}
