// name: hkpConstraintConstructionKit::setPivotsHelper  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; takes a world pivot into both bodies' space and sets A and B)
// sub_140b8bb00: transform two +0x170 matrices via aa7200, call b8b980 (returned) and b8ba40, store word 0x101 at self+0x20.
#include <xmmintrin.h>
#include <emmintrin.h>
#include <intrin.h>

namespace {
// Struct_140b8bb00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bb00_a2 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bb00_a2) == 0x178, "Struct_140b8bb00_a2 layout");
}

namespace {
// Struct_140b8bb00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bb00_a3 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bb00_a3) == 0x178, "Struct_140b8bb00_a3 layout");
}

namespace {
// Struct_140b8bb00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bb00_a1 {
    unsigned char _pad_0[0x20];
    unsigned short arePivotsSet;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bb00_a1) == 0x22, "Struct_140b8bb00_a1 layout");
}

struct Vec4 {
    float x, y, z, w;
};

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" unsigned hkpConstraintConstructionKit_setPivotA(char* self, Vec4* v);  // 140b8b980
extern "C" unsigned hkpConstraintConstructionKit_setPivotB(char* self, Vec4* v);  // 140b8ba40

extern "C" unsigned sub_140b8bb00(Struct_140b8bb00_a1* self, Struct_140b8bb00_a2* bodyA, Struct_140b8bb00_a3* bodyB, __m128* pivotInWorld) {
    __m128 pivotInA, pivotInB;
    hkVector4_setTransformedInversePos(&pivotInA, (const __m128*)&bodyA->transform, pivotInWorld);
    hkVector4_setTransformedInversePos(&pivotInB, (const __m128*)&bodyB->transform, pivotInWorld);
    unsigned r = hkpConstraintConstructionKit_setPivotA((char*)self, (Vec4*)&pivotInA);
    hkpConstraintConstructionKit_setPivotB((char*)self, (Vec4*)&pivotInB);
    self->arePivotsSet = 0x101;
    return r;
}
