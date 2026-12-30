// name: hkCpuWorldRayCastJob_CastOne  // src: GUESS (confidence: medium) (fills the world ray cast input and collector for one command and casts it (slot 0x19))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411272a0: fills ray-cast query/output records from a2 and dispatches vfunc +0xC8 on a1.
#include "types/hkpFixedBufferRayHitCollector.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411272a0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411272a0_v9_2 {
    unsigned char _pad_0[0x14];
    unsigned char shapeKeys[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411272a0_v9_2) == 0x18, "Struct_1411272a0_v9_2 layout");
}

namespace {
// Struct_1411272a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411272a0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411272a0_v6) == 0x28, "Struct_1411272a0_v6 layout");
}

namespace {
// Struct_1411272a0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411272a0_o {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* originalInput;                        // 30  src: GUESS (low)
    void* input;                        // 38  src: GUESS (low)
    void* hitResults;                        // 40  src: GUESS (low)
    void* nextHitResult;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x20];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    void* unk78;                        // 78
    void* rayHitCollector;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1411272a0_o) == 0x88, "Struct_1411272a0_o layout");
}

namespace {
// Struct_1411272a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411272a0_p {
    unsigned char _pad_0[0x10];
    unsigned char toPosition[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk20;                         // 20
    unsigned char _pad_21[0x3];
    int unk24;  // 24
    unsigned char _pad_28[0x8];
    void* hitResult;                        // 30  src: GUESS (low)
    unsigned int maxHits;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    char useCollector;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1411272a0_p) == 0x48, "Struct_1411272a0_p layout");
}

namespace {
// Struct_1411272a0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411272a0_v9 {
    unsigned char _pad_0[0x10];
    int hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    int shapeKey;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    long long unk50;  // 50
};
static_assert(sizeof(Struct_1411272a0_v9) == 0x58, "Struct_1411272a0_v9 layout");
}

extern "C" void hkpFixedBufferRayHitCollector_addRayHitImplementation();  // 14115ba30
extern "C" char DAT_141a987e8[];
extern "C" void* DAT_14333ae70;

namespace {
struct Q {
    __m128 a;
    int b;
    void* c;
    int d;
    long long e;
};
}

extern "C" long long sub_1411272a0(void* broadphase /* src: GUESS (low) */, Struct_1411272a0_p* command /* src: GUESS (low) */, Struct_1411272a0_o* collector /* src: GUESS (low) */, hkpFixedBufferRayHitCollector* rayHitCollector) {
    Struct_1411272a0_p* p = command;
    Struct_1411272a0_o* o = collector;
    __m128 fromPosition = *(__m128*)command;
    o->input = command;
    Q q;
    q.c = &p->toPosition;
    o->unk70 = p->unk24;
    o->hitResults = p->hitResult;
    o->nextHitResult = p->hitResult;
    o->originalInput = command;
    q.d = 0x10;
    q.e = 0;
    q.b = 1;
    q.a = fromPosition;
    if (p->unk20) {
        Struct_1411272a0_v6* unk20 = (Struct_1411272a0_v6*)o->unk20;
        if (unk20)
            o->unk78 = &unk20->unk20;
        else
            o->unk78 = 0;
    } else {
        o->unk78 = 0;
    }
    if (p->useCollector) {
        if (rayHitCollector) {
            void* unk30 = p->hitResult;
            unsigned unk38 = p->maxHits;
            *(void**)rayHitCollector = hkpFixedBufferRayHitCollector_vftable;
            *(void**)&rayHitCollector->rayCastOutputBase = unk30;
            *(void**)&rayHitCollector->nextFreeOutput = unk30;
            *(int*)&rayHitCollector->earlyOutHitFraction = 0x3f800000;
            rayHitCollector->capacity = unk38;
            rayHitCollector->numOutputs = 0;
            rayHitCollector->collidableOnPpu = 0;
        } else {
            rayHitCollector = 0;
        }
        o->rayHitCollector = rayHitCollector;
        g_FixedBufferRayHitCollectorAddRayHitCallbackFunc = (void*)hkpFixedBufferRayHitCollector_addRayHitImplementation;
    } else {
        o->rayHitCollector = 0;
    }
    Struct_1411272a0_v9* hitResult = (Struct_1411272a0_v9*)p->hitResult;
    hitResult->unk50 = 0;
    hitResult->hitFraction = 0x3f800000;
    *(long long*)((Struct_1411272a0_v9_2*)hitResult)->shapeKeys = -1;
    hitResult->unk40 = 0;
    hitResult->shapeKey = -1;
    return (*(long long (**)(void*, void*, void*, void*))(*(char**)broadphase + 0xC8))(broadphase, &q, collector, nullptr);
}
