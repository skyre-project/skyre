// name: MagicMenu::ItemSelect  // src: EXE (FxDelegate callback "ItemSelect" registered by sub_140952d10, vtable slot of that class)
// sub_140953450: dispatch on owner object (+0x18) with flag/double checks on +0x28 record
#include "types/GFxValue.h"
#include "types/Struct_1409014e0.h"
#include "types/FxDelegateArgs.h"

namespace {
// Struct_140953450_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140953450_v1 {
    unsigned char _pad_0[0x60];
    unsigned char isDualHand[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140953450_v1) == 0x68, "Struct_140953450_v1 layout");
}
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" long long FavoritesMenu_ActivateSelectedEntry(void* a, long long b);  // 140954550

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140953450(FxDelegateArgs* self) {
    Struct_140953450_v1* handler = (Struct_140953450_v1*)self->_handler;
    if (!*(unsigned char*)&handler->isDualHand)
        return FavoritesMenu_ActivateSelectedEntry(handler, 0);
    if (self->_numArgs == 0)
        return FavoritesMenu_ActivateSelectedEntry(handler, 0);
    GFxValue* firstArg = self->_args;
    unsigned int f = firstArg->Type;
    if ((unsigned char)(f & 0x8f) != 3)
        return FavoritesMenu_ActivateSelectedEntry(handler, 0);
    double d = *(double*)&(*(void**)&firstArg->Value);
    if (d == 0.0) {
        long long r = ((long long (*)())BGSEquipSlot_GetRightHandSlot)();
        return FavoritesMenu_ActivateSelectedEntry(handler, r);
    } else if (d == 1.0) {
        long long r = ((long long (*)())BGSEquipSlot_GetLeftHandSlot)();
        return FavoritesMenu_ActivateSelectedEntry(handler, r);
    }
    return f & 0x8f;
}
