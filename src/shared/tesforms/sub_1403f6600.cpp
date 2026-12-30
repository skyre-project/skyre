// name: TESObjectREFR::GetAcousticSpaceListener  // src: GUESS (confidence: low) (derefs holder to owner, takes owner+0x60 cell, returns GetbhkWorldcell+0xC5C8 field)
// sub_1403f6600: returns qword at +0xC5C8 of sub_1402be9b0(*(*a1 + 0x60)), or 0 if any step is null.
#include "types/BGSAcousticSpaceListener.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"

namespace {
struct Struct_1403f6600_owner;
}

namespace {
// Struct_1403f6600_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6600_holder {
    Struct_1403f6600_owner* owner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f6600_holder) == 0x8, "Struct_1403f6600_holder layout");
}

namespace {
// Struct_1403f6600_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6600_owner {
    unsigned char _pad_0[0x60];
    void* cell;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f6600_owner) == 0x68, "Struct_1403f6600_owner layout");
}

extern "C" BGSAcousticSpaceListener* sub_1403f6600(Struct_1403f6600_holder* holder /* src: GUESS (low) */) {
    Struct_1403f6600_owner* owner = holder->owner;  // src: GUESS (low) first deref of holder
    if (owner) {
        TESObjectCELL* cell = (TESObjectCELL*)owner->cell;  // src: GUESS (medium) TESObjectCELL passed to GetbhkWorld
        if (cell) {
            bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium) cell's bhkWorld
            if (world)
                // acousticSpaceListener pointer, read as its raw 64-bit value
                return world->acousticSpaceListener;
        }
    }
    return nullptr;
}
