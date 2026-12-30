// name: hkpTransformAgent::createTransformBAgent  // src: LE_MAP (?createTransformBAgent@hkpTransformAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpTransformAgent@@,hkpTransformAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a820: allocate TLS-pooled hkpTransformAgent wrapper, snapshot transform, dispatch via agent table
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8a820_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a820_v17 {
    unsigned char _pad_0[0x2B0];
    unsigned char agentTypes[0x400];        // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alternateAgentTypes[0x8];          // 6B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c8a820_v17) == 0x6B8, "Struct_140c8a820_v17 layout");
}

namespace {
// Struct_140c8a820_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a820_h {
    unsigned char _pad_0[0x28];
    char* childShape;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a820_h) == 0x30, "Struct_140c8a820_h layout");
}

namespace {
// Struct_140c8a820_p10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a820_p10 {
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
static_assert(sizeof(Struct_140c8a820_p10) == 0xB0, "Struct_140c8a820_p10 layout");
}

namespace {
// Struct_140c8a820_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a820_v13 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a820_v13) == 0x1C, "Struct_140c8a820_v13 layout");
}

namespace {
// Struct_140c8a820_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a820_v18 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a820_v18) == 0x1C, "Struct_140c8a820_v18 layout");
}

namespace {
// Struct_140c8a820_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8a820_a3 {
    void* dispatcher;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    int useAlternateTypes;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c8a820_a3) == 0x30, "Struct_140c8a820_a3 layout");
}

namespace {
// Struct_140c8a820_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8a820_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int memSizeAndFlags;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* mgr;                        // 10  src: GUESS (low)
    void* childAgent;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a820_v9) == 0x20, "Struct_140c8a820_v9 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1aa40[];
extern "C" char DAT_141a1ab30[];
extern "C" void hkTransform_setMul(void* a, void* b, void* c);  // 140aa43a0

namespace {
struct V25 {
    __m128 m[10];
    float f;
    short s1, s2, s3;
    char c1, c2, c3;
};
struct Ctx {
    unsigned long long v21;
    int v22;
    void* v23;
    void* v24;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140c8a820(void** bodyA, __m128** bodyB, Struct_140c8a820_a3* input, void* mgr) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140c8a820_v9* memory = (Struct_140c8a820_v9*)mm->blockAlloc(0x20);
    memory->memSizeAndFlags = 0x1FFFF;
    memory->mgr = mgr;
    memory->vtbl = hkpTransformAgent_vftable;

    __m128* transform = bodyB[2];
    Struct_140c8a820_p10* transformRec = (Struct_140c8a820_p10*)transform;
    Struct_140c8a820_h* h = (Struct_140c8a820_h*)*bodyB;
    Struct_140c8a820_v13* unk28 = (Struct_140c8a820_v13*)h->childShape;
    __m128* childTransform = *bodyB + 5;

    V25 childXf;
    childXf.m[0] = transform[0];
    childXf.m[1] = transform[1];
    childXf.m[2] = transform[2];
    childXf.m[3] = transform[3];
    childXf.m[4] = transform[4];
    childXf.m[5] = transform[5];
    childXf.m[6] = transform[6];
    childXf.m[7] = transform[7];
    childXf.m[8] = transform[8];
    childXf.m[9] = transform[9];
    childXf.f = transformRec->unkA0;
    childXf.s1 = transformRec->unkA4;
    childXf.s2 = transformRec->unkA6;
    childXf.s3 = transformRec->unkA8;
    childXf.c1 = transformRec->unkAA;
    childXf.c2 = transformRec->unkAB;
    childXf.c3 = transformRec->unkAC;

    hkTransform_setMul(&childXf, transform, childTransform);

    Struct_140c8a820_v17* unk00 = (Struct_140c8a820_v17*)input->dispatcher;
    Struct_140c8a820_v18* shapeA = (Struct_140c8a820_v18*)bodyA[0];
    Ctx ctx;
    ctx.v21 = (unsigned long long)unk28;
    ctx.v22 = 0;
    ctx.v23 = &childXf;
    ctx.v24 = bodyB;

    char* unk6B0 = (char*)&unk00->alternateAgentTypes;
    if (input->useAlternateTypes == 0)
        unk6B0 = (char*)&unk00->agentTypes;

    unsigned char idx = *(unsigned char*)(unk6B0 + shapeA->shapeType + 0x20LL * unk28->shapeType);
    void* result = (*(void* (**)(void*, void*, void*, void*))((char*)unk00 + 0x28 * idx + 0xAB0))(&ctx, bodyA, input, mgr);
    memory->childAgent = result;
    memory->vtbl = hkpSymmetricAgent_hkpTransformAgent_vftable;
    return memory;
}
