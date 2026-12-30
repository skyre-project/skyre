// name: UIComponent_Attach  // src: GUESS (confidence: low) (conditionally calls SetComponentMode on target, then virtual-dispatches target and obj; UI component)
// sub_141619b30: conditional init of a2, then two virtual dispatches on *a1 / a2; returns the second vcall result.
#include "types/UI_Button3.h"

namespace {
// Struct_141619b30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141619b30_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141619b30_unk00) == 0x80, "Struct_141619b30_unk00 layout");
}

namespace {
struct Struct_141619b30_owner;
}
namespace {
// Struct_141619b30_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141619b30_holder {
    Struct_141619b30_owner* unk00;  // 00
};
static_assert(sizeof(Struct_141619b30_holder) == 0x8, "Struct_141619b30_holder layout");
}

namespace {
// Struct_141619b30_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619b30_owner {
    Struct_141619b30_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* unk58;                        // 58
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_141619b30_owner) == 0x68, "Struct_141619b30_owner layout");
}
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070

extern "C" long long sub_141619b30(Struct_141619b30_holder* holder /* src: GUESS (low) */, UI_Button3* component /* src: GUESS (low) */) {
    Struct_141619b30_owner* owner = holder->unk00;  // src: GUESS (medium)
    // init component once when the two fields at +0x58 and +0x60 match
    if (owner->unk58 == owner->unk60)
        UI_Button3_SetHighlighted(component, 1);
    component->vf9(holder->unk00);
    return (*(long long (**)(void*, void*, int, int, int))(owner->vtbl)->unk78)(owner, component, 1, 1, 0xC);
}
