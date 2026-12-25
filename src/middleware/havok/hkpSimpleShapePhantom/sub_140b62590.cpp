// name: hkpSimpleShapePhantom::getClosestPoints  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x11 of hkpShapePhantom; Havok's name for it; CommonLib: GetClosestPoints)
// Reverse-iterates a1->array (a1+0x1A0, count a1+0x1A8) calling a table-indexed virtual dispatch per entry.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpSimpleShapePhantom.h"
#include "types/hkpShape.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b62590_v6_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62590_v6_h {
    unsigned char _pad_0[0xAC0];
    unsigned char unkAC0[0x8];  // AC0
};
}

namespace {
// Struct_140b62590_v9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62590_v9 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140b62590_v6_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62590_v6_el {
    unsigned char unk00[0x28];  // 00
};
}
typedef long long (*sub_140b62590_fn)(void*, void*, void*, void*);

extern "C" long long sub_140b62590(hkpSimpleShapePhantom* a1, hkpCdPointCollector* a2 /* src: LE_MAP */, hkpCollisionInput* a3 /* src: LE_MAP */) {
    hkpSimpleShapePhantom* self = (hkpSimpleShapePhantom*)a1;
    char* v3 = (char*)a3;
    if (!a3)
        v3 = *(char**)&self->world->collisionInput;
    char* v6 = *(char**)v3;
    long long result = (unsigned int)(self->collisionDetails.size - 1);
    for (long long i = (int)result; i >= 0; --i) {
        char* v9 = ((char**)self->collisionDetails.data)[i];
        unsigned char b = *(unsigned char*)(v6 + (long long)*(int*)&self->collidable.shape->type * 32 + ((Struct_140b62590_v9*)(*(char**)v9))->unk18 + 0x2B0);
        sub_140b62590_fn fn = *(sub_140b62590_fn*)&((Struct_140b62590_v6_el*)((Struct_140b62590_v6_h*)v6)->unkAC0)[(long long)b].unk00[0];
        result = fn((char*)&self->collidable, v9, v3, a2);
    }
    return result;
}
