// name: hkpCapsuleShape::hkpCapsuleShape  // src: GUESS (confidence: high) (writes capsule vertices, radius and shape type 5 into self, then sets the vtable)
// sub_140b3b6e0: hkpCapsuleShape constructor
#include "types/hkpCapsuleShape.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b3b6e0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3b6e0_p_2 {
    unsigned char unk00[0x20];          // 00  src: SHAPE (embedded object: address only)
    unsigned char radius[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char vertexB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
};
static_assert(sizeof(Struct_140b3b6e0_p_2) == 0x48, "Struct_140b3b6e0_p_2 layout");
}

extern "C" char vtbl_1419e7248[];

extern "C" hkpCapsuleShape* sub_140b3b6e0(void* self, const __m128* vertexA, const __m128* vertexB, float radius) {
    hkpCapsuleShape* p = (hkpCapsuleShape*)self;
    *(uint32_t*)&p->memSizeAndFlags = 0x1FFFF;
    *(uint64_t*)&p->userData = 0;
    *(uint32_t*)&p->type = 5;
    *reinterpret_cast<float*>((char*)((Struct_140b3b6e0_p_2*)p)->radius) = radius;
    *reinterpret_cast<void**>((char*)((Struct_140b3b6e0_p_2*)p)->unk00) = vtbl_1419e7248;
    *reinterpret_cast<__m128*>((char*)((Struct_140b3b6e0_p_2*)p)->vertexA) = *vertexA;
    *reinterpret_cast<__m128*>((char*)((Struct_140b3b6e0_p_2*)p)->vertexB) = *vertexB;
    *(float*)&p->vertexA.w = radius;
    *(float*)&p->vertexB.w = radius;
    return (hkpCapsuleShape*)self;
}
