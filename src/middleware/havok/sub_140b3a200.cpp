// name: hkpClosestRayHitCollector::addRayHit  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; Havok's name for it; CommonLib: AddRayHit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3a200: conditionally copy a 0x20-byte record into self, call sub_140b3f100, and relink to the chain tail at +0x60.
#include "types/hkpShapeRayCastCollectorOutput.h"
#include "types/hkpClosestRayHitCollector.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140b3a200_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a200_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (low) (field of hkpCdBody)
};
static_assert(sizeof(Struct_140b3a200_i) == 0x20, "Struct_140b3a200_i layout");
}

namespace {
// Struct_140b3a200_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a200_v4 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (low) (field of hkpCdBody)
};
static_assert(sizeof(Struct_140b3a200_v4) == 0x20, "Struct_140b3a200_v4 layout");
}

extern "C" void hkpRayHitCollector_shapeKeysFromCdBody(void* p, int n, void* q);  // 140b3f100

extern "C" void sub_140b3a200(hkpClosestRayHitCollector* self, char* body, hkpShapeRayCastCollectorOutput* castCollectorOutput /* src: LE_MAP */) {
    Struct_140b3a200_v4* curBody = (Struct_140b3a200_v4*)body;
    if (self->rayHit.hitFraction > castCollectorOutput->hitFraction) {
        _mm_store_ps((float*)&self->rayHit, _mm_load_ps((float*)castCollectorOutput));
        *(unsigned int*)&self->rayHit.hitFraction = *(unsigned int*)&castCollectorOutput->hitFraction;
        self->rayHit.extraInfo = (unsigned int)castCollectorOutput->extraInfo;
        self->rayHit.shapeKey = castCollectorOutput->shapeKey;
        self->rayHit.pad = (unsigned int)castCollectorOutput->pad;
        hkpRayHitCollector_shapeKeysFromCdBody((char*)&self->rayHit.shapeKeys[0], 8, body);
        for (Struct_140b3a200_i* i = (Struct_140b3a200_i*)curBody->parent; i; i = (Struct_140b3a200_i*)i->parent)
            curBody = (Struct_140b3a200_v4*)(char*)i;
        *(char**)&self->rayHit.rootCollidable = (char*)curBody;
        *(unsigned int*)&self->earlyOutHitFraction = *(unsigned int*)&castCollectorOutput->hitFraction;
    }
}
