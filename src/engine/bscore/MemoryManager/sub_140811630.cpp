// name: CombatCoverReservation::CombatCoverReservation  // src: GUESS (confidence: high) (copies the cover data and makes an empty array; the new object goes straight to CombatCoverReservation::ReserveCover)
// Copy-constructs a 0x58-byte record from src, then constructs sub-objects at +0x58 and +0x68.
#include "types/Struct_140811630.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140811630_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140811630_subObj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140811630_subObj) == 0x18, "Struct_140811630_subObj layout");
}

extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0

extern "C" Struct_140811630* sub_140811630(Struct_140811630* self, const Struct_140811630* src /* src: GUESS (medium) */) {
    try {
        self->unk00 = src->unk00;
        self->unk08 = src->unk08;
        self->unk10 = src->unk10;
        self->unk18 = src->unk18;
        self->unk20 = src->unk20;
        self->unk24 = src->unk24;
        self->unk28 = src->unk28;
        self->unk2C = src->unk2C;
        self->unk30 = src->unk30;
        self->unk34 = src->unk34;
        self->unk38 = src->unk38;
        self->unk3C = src->unk3C;
        self->unk40 = src->unk40;
        self->unk44 = src->unk44;
        self->unk48 = src->unk48;
        self->unk4C = src->unk4C;
        self->unk50 = src->unk50;
        self->unk54 = src->unk54;
        Struct_140811630_subObj* subObj = (Struct_140811630_subObj*)&self->unk58[0];  // src: GUESS (low) sub-object at +0x58
        BSTArrayHeapAllocator_ctor(subObj);
        BSTArrayBase_ctor(&subObj->unk10);
    } catch (...) {
        throw;
    }
    return self;
}
