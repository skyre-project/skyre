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

namespace {
// Struct_140b3b6e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3b6e0_p {
    unsigned char _pad_0[0x8];
    unsigned char memSizeAndFlags[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char userData[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char type[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char radius[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char vertexA[0xC];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char vertexARadius[0x4];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpCapsuleShape)
    unsigned char vertexBRadius[0x4];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3b6e0_p) == 0x50, "Struct_140b3b6e0_p layout");
}

extern "C" char vtbl_1419e7248[];

extern "C" hkpCapsuleShape* sub_140b3b6e0(void* self, const __m128* vertexA, const __m128* vertexB, float radius) {
    Struct_140b3b6e0_p* p = (Struct_140b3b6e0_p*)self;
    *(uint32_t*)&p->memSizeAndFlags = 0x1FFFF;
    *(uint64_t*)&p->userData = 0;
    *(uint32_t*)&p->type = 5;
    *reinterpret_cast<float*>((char*)((Struct_140b3b6e0_p_2*)p)->radius) = radius;
    *reinterpret_cast<void**>((char*)((Struct_140b3b6e0_p_2*)p)->unk00) = vtbl_1419e7248;
    *reinterpret_cast<__m128*>((char*)((Struct_140b3b6e0_p_2*)p)->vertexA) = *vertexA;
    *reinterpret_cast<__m128*>((char*)((Struct_140b3b6e0_p_2*)p)->vertexB) = *vertexB;
    *(float*)&p->vertexARadius = radius;
    *(float*)&p->vertexBRadius = radius;
    return (hkpCapsuleShape*)self;
}
