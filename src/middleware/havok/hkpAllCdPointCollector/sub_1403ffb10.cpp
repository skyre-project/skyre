// name: bhkCharacterPointCollector_SetPhantomFilterGroup  // src: GUESS (confidence: low) (writes the upper half of the phantom's collision filter under the world lock; ProcessMeleeSwingHit calls it)
// sub_1403ffb10 -- store a 16-bit layer value into the owned object's entry high half (keep low half), under lock.
#include "types/HavokCollidableRecord.h"
#include "types/hkpWorldObject.h"
#include "types/bhkWorldObject.h"

namespace {
// Struct_1403ffb10_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ffb10_e {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ffb10_e) == 0x30, "Struct_1403ffb10_e layout");
}

namespace {
// Struct_1403ffb10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ffb10_self {
    unsigned char _pad_0[0x220];
    char* worldObject;  // 220  src: GUESS (medium)
    unsigned char _pad_228[0x4];
    unsigned int systemGroup;  // 22C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ffb10_self) == 0x230, "Struct_1403ffb10_self layout");
}
extern "C" void bhkWorldObject_UpdateCFilter(bhkWorldObject*);  // 141047ba0
extern "C" void sub_1403ffb10(Struct_1403ffb10_self* self, unsigned v) {
    bhkWorldObject* o = (bhkWorldObject*)self->worldObject;
    unsigned old = 0;
    hkpWorldObject* a = (hkpWorldObject*)o->referencedObject;
    Struct_1403ffb10_e* e = (Struct_1403ffb10_e*)(a ? (char*)&a->collidable : 0);
    if (a && e) old = e->collisionFilterInfo;
    self->systemGroup = v;
    HavokCollidableRecord* r = o->GetCollidable();
    if (r) r->collisionFilterInfo = (v << 16) | (unsigned short)old;
    bhkWorldObject_UpdateCFilter(o);
}
