// name: hkpCompressedMeshShapeShared::CreateFromGeometry  // src: GUESS (confidence: low) (fills a mesh shape builder on the stack with an error of 0.001 and creates the shape from the given geometry)
#include "types/hkpCompressedMeshShape.h"
#include <intrin.h>
// sub_1410ac0e0: builds a 0x50-byte init block plus a scratch block, runs per-entry helpers over a1's array, fills the result record from a2, returns the new object.
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1410ac0e0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ac0e0_a1_el {
    unsigned char geometry[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410ac0e0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ac0e0_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x10];          // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x4];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x4];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x4];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x4];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x4];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk7C[0x4];           // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x4];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk94[0x4];           // 94  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x4];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA4[0x4];           // A4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ac0e0_b) == 0xA8, "Struct_1410ac0e0_b layout");
}

namespace {
// Struct_1410ac0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ac0e0_a1 {
    unsigned char _pad_0[0x8];
    int subpartCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ac0e0_a1) == 0xC, "Struct_1410ac0e0_a1 layout");
}

namespace {
// Struct_1410ac0e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ac0e0_a2 {
    long long meshMaterials;                    // 00  src: GUESS (medium)
    int numMaterials;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410ac0e0_a2) == 0x10, "Struct_1410ac0e0_a2 layout");
}

namespace {
// Struct_1410ac0e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ac0e0_p {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    int unk08;                          // 08
    short unk0C;                        // 0C
    unsigned char _pad_E[0x2];
    float unk10;                        // 10
    int unk14;                          // 14
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned int unk24;                 // 24
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned int unk34;                 // 34
    long long unk38;                    // 38
    int unk40;                          // 40
    unsigned int unk44;                 // 44
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_1410ac0e0_p) == 0x50, "Struct_1410ac0e0_p layout");
}

extern "C" hkpCompressedMeshShape* hkpCompressedMeshShapeBuilder_createMeshShape(char* self, float quantizationError, char materialType, int bitsPerIndex);  // 1410e7000
extern "C" int hkpCompressedMeshShapeBuilder_beginSubpart(char* builder, char* a2);  // 1410e79d0
extern "C" void hkpCompressedMeshShapeBuilder_addGeometry(void* obj, void* src, void* tbl, void* v4);  // 1410e70c0
extern "C" void hkpCompressedMeshShapeBuilder_endSubpart(void* obj, void* mesh);  // 1410e7a90
extern "C" void hkpCompressedMeshShapeBuilder_addInstance(void* obj, int subpart, void* tbl, void* mesh, long long z);  // 1410e7b00
extern "C" void hkpCompressedMeshShapeBuilder_computeStatistics(void* obj, void* mesh);  // 1410e8200
extern "C" __int64 bhkCompressedMeshShapeData_dtor_ab5f0(__int64 self);  // 1410ab5f0
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_1419f6ab8;
extern "C" float DAT_1418e2960;
extern "C" char DAT_141a8ba90[];
extern "C" char DAT_14325bac0[];

namespace {
// retail: one object at rsp+0x30: header 0x50, scratch block 0xa8 at +0x50 (rbp-0x80), room 0x110 (next slot rsp+0x140);
// the helpers reach +0x104 through &o.
struct alignas(16) Obj {
    unsigned char d[0x50];
    unsigned char blk[0xA8];
    unsigned char tail[0x18];
    ~Obj() { bhkCompressedMeshShapeData_dtor_ab5f0((__int64)this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410ac0e0(Struct_1410ac0e0_a1* subpartSet /* src: GUESS (low) */, Struct_1410ac0e0_a2* meshInfo /* src: GUESS (low) */) {
    Obj o;
    Struct_1410ac0e0_p* p = (Struct_1410ac0e0_p*)&o;
    unsigned char* blk = o.blk;
    volatile Struct_1410ac0e0_b* b = (Struct_1410ac0e0_b*)blk;

    p->unk14 = 0x3a83126f;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk24 = 0x80000000u;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk34 = 0x80000000u;
    p->unk38 = 0;
    p->unk40 = 0;
    p->unk44 = 0x80000000u;
    p->unk48 = 0;

    __m128i c = _mm_load_si128((const __m128i*)DAT_141a8ba90);
    _mm_store_si128((__m128i*)blk, c);
    *(volatile long long*)b->unk10 = 0;
    *(volatile long long*)b->unk18 = 0;
    *(volatile long long*)b->unk20 = 0;
    *(volatile long long*)b->unk28 = 0;
    *(volatile long long*)b->unk30 = 0;
    *(volatile float*)b->unk38 = kFloat_1p175494em38;
    *(volatile int*)b->unk3C = 0;
    *(volatile int*)b->unk4C = 0;
    *(volatile long long*)b->unk50 = 0;
    *(volatile int*)b->unk58 = 0;
    *(volatile unsigned*)b->unk5C = 0x80000000u;
    *(volatile long long*)b->unk60 = 0;
    *(volatile int*)b->unk68 = 0;
    *(volatile unsigned*)b->unk6C = 0x80000000u;
    *(volatile long long*)b->unk70 = 0;
    *(volatile int*)b->unk78 = 0;
    *(volatile unsigned*)b->unk7C = 0x80000000u;
    *(volatile unsigned char*)b->unk80 = 0;
    *(volatile long long*)b->unk88 = 0;
    *(volatile int*)b->unk90 = 0;
    *(volatile unsigned*)b->unk94 = 0x80000000u;
    *(volatile long long*)b->unk98 = 0;
    *(volatile int*)b->unkA0 = 0;
    *(volatile unsigned*)b->unkA4 = 0x80000000u;

    p->unk04 = kFloat_0p2_copy3;
    p->unk08 = 0x1388;
    p->unk0C = 1;
    p->unk10 = kFloat_1em7;

    hkpCompressedMeshShape* mesh = hkpCompressedMeshShapeBuilder_createMeshShape((char*)&o, kFloat_0p001, 1, 0x11);
    for (int i = 0; i < subpartSet->subpartCount; ++i) {
        int subpartId = hkpCompressedMeshShapeBuilder_beginSubpart((char*)&o, (char*)mesh);
        hkpCompressedMeshShapeBuilder_addGeometry(&o, (char*)ARRAY_ELEMENT(Struct_1410ac0e0_a1_el, (*(void**)subpartSet), i), hkMatrix4Identity, mesh);
        hkpCompressedMeshShapeBuilder_endSubpart(&o, mesh);
        hkpCompressedMeshShapeBuilder_addInstance(&o, subpartId, hkMatrix4Identity, mesh, 0);
    }
    hkpCompressedMeshShape* r = mesh;
    *(long long*)&r->meshMaterials = meshInfo->meshMaterials;
    r->materialStriding = 8;
    r->numMaterials = (short)meshInfo->numMaterials;
    hkpCompressedMeshShapeBuilder_computeStatistics(&o, mesh);
    return mesh;
}
