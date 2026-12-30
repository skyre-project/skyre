// name: hkpTransformAgent::createTransformAAgent  // src: LE_MAP (?createTransformAAgent@hkpTransformAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpTransformAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a670: TLS-fetched allocator builds hkpTransformAgent (0x20 bytes), copies state, dispatches via vtable table.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpTransformAgent.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8a670_unkAB0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a670_unkAB0_el {
    unsigned char createFunc[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c8a670_v17_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a670_v17_2 {
    unsigned char _pad_0[0xAB0];
    unsigned char agentFuncs[0x8];  // AB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a670_v17_2) == 0xAB8, "Struct_140c8a670_v17_2 layout");
}

namespace {
// Struct_140c8a670_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a670_v17 {
    unsigned char _pad_0[0x2B0];
    unsigned char agentTypes[0x400];        // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alternateAgentTypes[0x8];          // 6B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c8a670_v17) == 0x6B8, "Struct_140c8a670_v17 layout");
}

namespace {
// Struct_140c8a670_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8a670_v10 {
    unsigned char _pad_0[0xA0];
    float unkA0;                        // A0
    short unkA4;                        // A4
    short unkA6;                        // A6
    short unkA8;                        // A8
    char unkAA;                         // AA
    char unkAB;                         // AB
    char unkAC;                         // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140c8a670_v10) == 0xB0, "Struct_140c8a670_v10 layout");
}

namespace {
// Struct_140c8a670_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a670_v13 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a670_v13) == 0x1C, "Struct_140c8a670_v13 layout");
}

namespace {
// Struct_140c8a670_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a670_v18 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a670_v18) == 0x1C, "Struct_140c8a670_v18 layout");
}

namespace {
// Struct_140c8a670_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8a670_a3 {
    long long dispatcher;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    int useAlternateTypes;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c8a670_a3) == 0x30, "Struct_140c8a670_a3 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1aa40[];
extern "C" void hkTransform_setMul(void*, void*, void*);  // 140aa43a0

namespace {
struct LocalRec {
    __m128 v[10];
    float f;
    short s1;
    short s2;
    short s3;
    char b1;
    char b2;
    char b3;
};
struct Ctx {
    unsigned long long v21;
    int v22;
    void* v23;
    void* v24;
};
typedef __int64 (*Fn)(void*, __int64*, __int64*, __int64);
}

extern "C" hkpTransformAgent* sub_140c8a670(__m128** bodyA, __int64* bodyB, Struct_140c8a670_a3* input, __int64 mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* tlsobj = value->heap;
    hkpTransformAgent* transformAgent = (hkpTransformAgent*)(__int64)tlsobj->blockAlloc(0x20);
    *(unsigned int*)&transformAgent->memSizeAndFlags = 0x1ffff;
    *(long long*)&transformAgent->contactMgr = mgr;
    *(void**)transformAgent = hkpTransformAgent_vftable;

    __m128* transform = bodyA[2];
    Struct_140c8a670_v13* childShape = (Struct_140c8a670_v13*)((unsigned long long*)(*bodyA))[5];
    __m128* childTransform = *bodyA + 5;

    LocalRec L;
    L.v[0] = transform[0];
    L.v[1] = transform[1];
    L.v[2] = transform[2];
    L.v[3] = transform[3];
    L.v[4] = transform[4];
    L.v[5] = transform[5];
    L.v[6] = transform[6];
    L.v[7] = transform[7];
    L.v[8] = transform[8];
    L.v[9] = transform[9];
    L.f = ((Struct_140c8a670_v10*)transform)->unkA0;
    L.s1 = ((Struct_140c8a670_v10*)transform)->unkA4;
    L.s2 = ((Struct_140c8a670_v10*)transform)->unkA6;
    L.s3 = ((Struct_140c8a670_v10*)transform)->unkA8;
    L.b1 = ((Struct_140c8a670_v10*)transform)->unkAA;
    L.b2 = ((Struct_140c8a670_v10*)transform)->unkAB;
    L.b3 = ((Struct_140c8a670_v10*)transform)->unkAC;

    hkTransform_setMul(&L, transform, childTransform);

    bool zf = input->useAlternateTypes == 0;
    Struct_140c8a670_v17* unk00 = (Struct_140c8a670_v17*)input->dispatcher;
    Struct_140c8a670_v18* shapeB = (Struct_140c8a670_v18*)*bodyB;

    Ctx c;
    c.v23 = &L;
    c.v24 = bodyA;
    c.v21 = (unsigned long long)childShape;
    c.v22 = 0;

    char* unk6B0 = (char*)&unk00->alternateAgentTypes;
    if (zf)
        unk6B0 = (char*)&unk00->agentTypes;
    unsigned char idx = *(unsigned char*)(unk6B0 + shapeB->shapeType + 0x20 * childShape->shapeType);
    Fn fn = *(Fn*)&((Struct_140c8a670_unkAB0_el*)(((Struct_140c8a670_v17_2*)unk00)->agentFuncs))[(unsigned long long)idx].createFunc[0];

    *(long long*)&transformAgent->childAgent = fn(&c, bodyB, (__int64*)input, mgr);
    return transformAgent;
}
