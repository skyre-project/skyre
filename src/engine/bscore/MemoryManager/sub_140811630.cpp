// name: CombatCoverReservation::CombatCoverReservation  // src: GUESS (confidence: high) (copies the cover data and makes an empty array; the new object goes straight to CombatCoverReservation::ReserveCover)
// Copy-constructs a 0x58-byte record from src, then constructs sub-objects at +0x58 and +0x68.
#include "types/Struct_140811630.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140811630_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140811630_subObj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140811630_subObj) == 0x18, "Struct_140811630_subObj layout");
}

extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0

extern "C" Struct_140811630* sub_140811630(Struct_140811630* self, const Struct_140811630* src /* src: GUESS (medium) */) {
    try {
        self->unk00 = src->unk00;
        self->navmesh = src->navmesh;
        self->triangleIndex = src->triangleIndex;
        self->edgeIndex = src->edgeIndex;
        self->locationKey = src->locationKey;
        self->startX = src->startX;
        self->startY = src->startY;
        self->startZ = src->startZ;
        self->endX = src->endX;
        self->endY = src->endY;
        self->endZ = src->endZ;
        self->normalX = src->normalX;
        self->normalY = src->normalY;
        self->normalZ = src->normalZ;
        self->directionX = src->directionX;
        self->directionY = src->directionY;
        self->directionZ = src->directionZ;
        self->length = src->length;
        Struct_140811630_subObj* subObj = (Struct_140811630_subObj*)&self->unk58[0];  // src: GUESS (low) sub-object at +0x58
        BSTArrayHeapAllocator_ctor(subObj);
        BSTArrayBase_ctor(&subObj->count);
    } catch (...) {
        throw;
    }
    return self;
}
