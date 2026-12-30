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
    unsigned char agentFunctions[0x8];  // AC0  src: GUESS (medium)
};
}

namespace {
// Struct_140b62590_v9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62590_v9 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b62590_v6_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62590_v6_el {
    unsigned char agentFunction[0x28];  // 00  src: GUESS (low)
};
}
typedef long long (*sub_140b62590_fn)(void*, void*, void*, void*);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b62590(hkpSimpleShapePhantom* shapePhantom /* src: GUESS (high) */, hkpCdPointCollector* pointCollector /* src: LE_MAP */, hkpCollisionInput* cdInput /* src: LE_MAP */) {
    hkpSimpleShapePhantom* self = (hkpSimpleShapePhantom*)shapePhantom;
    char* input = (char*)cdInput;
    if (!cdInput)
        input = *(char**)&self->world->collisionInput;
    char* dispatcher = *(char**)input;
    long long result = (unsigned int)(self->collisionDetails.size - 1);
    for (long long i = (int)result; i >= 0; --i) {
        char* detail = ((char**)self->collisionDetails.data)[i];
        unsigned char b = *(unsigned char*)(dispatcher + (long long)*(int*)&self->collidable.shape->type * 32 + ((Struct_140b62590_v9*)(*(char**)detail))->shapeType + 0x2B0);
        sub_140b62590_fn fn = *(sub_140b62590_fn*)&((Struct_140b62590_v6_el*)((Struct_140b62590_v6_h*)dispatcher)->agentFunctions)[(long long)b].agentFunction[0];
        result = fn((char*)&self->collidable, detail, input, pointCollector);
    }
    return result;
}
