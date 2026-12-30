// name: hkbEventDrivenModifier::handleEvent  // src: LE_MAP (?handleEvent@hkbEventDrivenModifier@@UAEXABVhkbContext@@VhkbEvent@@@Z, matched by vtable slot 0x6 of hkbEventDrivenModifier)
// sub_140b09b60: toggles active flag at +0x61 on matching handle/ID and marks owner dirty
#include "types/hkbEventDrivenModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140b09b60_p;
}
namespace {
// Struct_140b09b60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b09b60_unk00 {
    unsigned char _pad_0[0x58];
    Struct_140b09b60_p* unk58;  // 58
};
static_assert(sizeof(Struct_140b09b60_unk00) == 0x60, "Struct_140b09b60_unk00 layout");
}

namespace {
// Struct_140b09b60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b09b60_p {
    unsigned char _pad_0[0x12E];
    bool needsUpdate;  // 12E  src: GUESS (low)
    unsigned char _pad_12F[0x1];
};
static_assert(sizeof(Struct_140b09b60_p) == 0x130, "Struct_140b09b60_p layout");
}

namespace {
// Struct_140b09b60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b09b60_a2 {
    Struct_140b09b60_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned char dirtyFlags;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140b09b60_a2) == 0x38, "Struct_140b09b60_a2 layout");
}

extern "C" uint8_t DAT_1419c07c9;

extern "C" void sub_140b09b60(hkbEventDrivenModifier* self, Struct_140b09b60_a2* context, const uint32_t* event /* src: GUESS (medium) */) {
    if (self->isActive) {
        if (!self->modifier)
            return;
        uint32_t v = self->deactivateEventId;
        if (v == 0xFFFFFFFF || v != *event)
            return;
        self->isActive = false;
    } else {
        if (!self->modifier)
            return;
        uint32_t v = self->activateEventId;
        if (v == 0xFFFFFFFF || v != *event)
            return;
        self->isActive = true;
    }

    Struct_140b09b60_p* p = (context->unk00)->unk58;
    p->needsUpdate |= true;
    context->dirtyFlags |= kInt8_2;
}
