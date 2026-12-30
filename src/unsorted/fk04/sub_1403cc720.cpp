// name: `anonymous namespace'::InitWornVisitor::ShouldVisit  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of InventoryChanges::IItemChangeVisitor; the name our header has for it from CommonLib; LE: GetShouldAttemptVisitFavorite)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403cc720: checks if an equip slot for a weapon (form type 0x29) is free
#include "types/_A0xf44e5ea0__InitWornVisitor.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403cc720_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cc720_v3 {
    unsigned char _pad_0[0x10];
    unsigned char slots[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cc720_v3) == 0x18, "Struct_1403cc720_v3 layout");
}

namespace {
// Struct_1403cc720_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cc720_a3 {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cc720_a3) == 0x20, "Struct_1403cc720_a3 layout");
}

namespace {
// Struct_1403cc720_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cc720_a1 {
    unsigned char _pad_0[0x18];
    char* biped;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cc720_a1) == 0x20, "Struct_1403cc720_a1 layout");
}

extern "C" int DAT_14207b1b0[];

namespace {
struct SlotEntry {
    void* ptr;
    char pad[0x70];
};
}

extern "C" bool sub_1403cc720(_A0xf44e5ea0__InitWornVisitor* visitor /* src: GUESS (medium) */, void* container /* src: GUESS (medium) */, Struct_1403cc720_a3* entryObject /* src: GUESS (medium) */) {
    (void)container;
    if (*((unsigned char*)entryObject->formType) != 0x29)
        return true;

    Struct_1403cc720_v3* unk18 = (Struct_1403cc720_v3*)((Struct_1403cc720_a1*)visitor)->biped;
    if (!unk18)
        return true;

    signed char ch = *((signed char*)entryObject + 0x19D);
    SlotEntry* slotEntry = (SlotEntry*)&unk18->slots + weaponToBipedObject[ch];
    if (slotEntry && slotEntry->ptr)
        return false;

    if (ch == 8)
        return false;

    return true;
}
