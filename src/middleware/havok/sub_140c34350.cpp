// name: hkpCollectionAgent3::process_postMidphase  // src: LE_MAP (?process_postMidphase@hkpCollectionAgent3@@YAPAXABUhkpAgent3ProcessInput@@PAXAAVhkpShapeKeyTrackConsumer@@AAUhkpProcessCollisionOutput@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c34350: TtColl3 collision query wrapper calling sub_140c33050
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c34350_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140c34350_a0 {
    unsigned char _pad_0[0x30];
    unsigned char transformAxisX[0x10];          // 30  src: GUESS (medium)
    unsigned char transformAxisY[0x10];          // 40  src: GUESS (medium)
    unsigned char transformAxisZ[0x10];          // 50  src: GUESS (medium)
    unsigned char translation[0x20];          // 60  src: GUESS (medium)
    unsigned char linearTimInfo[0x8];           // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140c34350_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34350_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34350_cur) == 0x18, "Struct_140c34350_cur layout");
}

namespace {
// Struct_140c34350_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34350_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34350_cur2) == 0x18, "Struct_140c34350_cur2 layout");
}

namespace {
// Struct_140c34350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34350_a1 {
    void* bodyA;                        // 00  src: GUESS (medium)
    void* bodyB;                        // 08  src: GUESS (medium)
    void* overrideBodyA;                        // 10  src: GUESS (low)
    unsigned long long input;           // 18  src: GUESS (medium)
    unsigned long long contactMgr;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    float distanceAtTime;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140c34350_a1) == 0x78, "Struct_140c34350_a1 layout");
}

namespace {
// Struct_140c34350_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34350_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34350_tls) == 0x20, "Struct_140c34350_tls layout");
}

namespace {
// Struct_140c34350_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c34350_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c34350_tls2) == 0x20, "Struct_140c34350_tls2 layout");
}

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

extern "C" void hkpCollidable_BoundingVolumeData_ctor(void* self);  // 140b3b520
extern "C" char* hkpListShape_ctor_3ffa0(char* self, char* shapeArray, int numShapes, int reference);  // 140b3ffa0
extern "C" unsigned int* hkpCollectionCollectionAgent3_process_postMidphase(void** agent, unsigned int* keyCountIn, void* keyStream, void* keyConsumer);  // 140c33050
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" uint32_t DAT_14325a8e0;
extern "C" char DAT_141a11db8[];
extern "C" char DAT_1419c09c0[];
extern "C" float DAT_1417e2820;
extern "C" void** DAT_1420bce08;

namespace {
struct alignas(16) StackNode {
    uint64_t f0;
    uint32_t f8;
    uint32_t fc;
    uint64_t f10;
    uint64_t f18;
    uint8_t f20;
    uint8_t f21;
    uint16_t f22;
    uint32_t f24;
    uint8_t f28;
    uint8_t f29;
    uint8_t f2a;
    uint8_t f2b;
    uint32_t f2c;
    __m128 f30[3];
    uint64_t f60;
    float f68;
    uint32_t f6c;
};

struct alignas(16) QueryCtx {
    void* p0;
    void* p8;
    void* p10;
    uint64_t p18;
    uint64_t p20;
    uint64_t pad28;
    __m128 m30;
    __m128 m40;
    __m128 m50;
    __m128 m60;
    float f70;
    uint32_t pad74[3];
    __m128 m80;
};

struct alignas(16) CollectorObj {
    void (**vftable)(CollectorObj*, uint32_t);
    uint64_t pad[5];
    ArrData arr;
    uint64_t pad2[2];
    // hkpListShape is 0x90 bytes: its ctor sub_140b3ffa0 stores -1 at +0x70 / +0x78 / +0x80 / +0x88 (retail
    // `mov qword [rbx+0x70..0x88],-1`); retail frame: object at rsp0-0xa8 (c34100) / rsp0-0xb8 (c34350), 0x90 room.
    uint64_t pad50[8];
};
static_assert(sizeof(CollectorObj) == 0x90, "hkpListShape on the stack");
}

struct Opaque_140c34350_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c34350_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int* sub_140c34350(Struct_140c34350_a1* bodyPair /* src: GUESS (medium) */, unsigned int* outKeys /* src: GUESS (medium) */, Opaque_140c34350_a3* keyStream /* src: GUESS (medium) */, Opaque_140c34350_a4* keyConsumer /* src: GUESS (medium) */) {
    Struct_140c34350_tls* tls = (Struct_140c34350_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34350_cur* cur = (Struct_140c34350_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        cur->name = str_TtColl3;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->current = (uint64_t)&cur->next;
    }

    QueryCtx ctx;
    uint64_t* src0 = (uint64_t*)bodyPair->bodyA;
    ctx.p0 = src0;
    ctx.p8 = bodyPair->bodyB;
    ctx.p10 = bodyPair->overrideBodyA;
    ctx.p18 = bodyPair->input;
    ctx.p20 = bodyPair->contactMgr;
    ctx.m30 = *(__m128*)&((Struct_140c34350_a0*)bodyPair)->transformAxisX[0];
    ctx.m40 = *(__m128*)&((Struct_140c34350_a0*)bodyPair)->transformAxisY[0];
    ctx.m50 = *(__m128*)&((Struct_140c34350_a0*)bodyPair)->transformAxisZ[0];
    ctx.m60 = *(__m128*)&((Struct_140c34350_a0*)bodyPair)->translation[0];
    ctx.f70 = bodyPair->distanceAtTime;
    ctx.m80 = *(__m128*)&((Struct_140c34350_a0*)bodyPair)->linearTimInfo[0];

    uint64_t shapeKey = *src0;

    StackNode node;
    node.f0 = 0;
    node.f8 = 0xFFFFFFFF;
    node.f10 = 0;
    node.f18 = 0;
    node.f20 = 0;
    node.f24 = 0;
    *(uint16_t*)&node.f28 = 0x7F00;
    node.f2c = 0;
    node.f2a = 0xFF;

    hkpCollidable_BoundingVolumeData_ctor(node.f30);
    node.f68 = kFloat_Neg1;
    node.f29 = (uintptr_t)&node - (uintptr_t)&node.f24;
    node.f21 = 8;
    node.f22 = 0;

    CollectorObj collector;
    char* res = hkpListShape_ctor_3ffa0((char*)&collector, (char*)&shapeKey, 1, 0);

    uint64_t* s0 = (uint64_t*)bodyPair->bodyA;
    if (s0[3] == 0) {
        node.f30[0] = _mm_loadu_ps((const float*)(s0 + 6));
        node.f30[1] = _mm_loadu_ps((const float*)(s0 + 8));
        node.f30[2] = _mm_loadu_ps((const float*)(s0 + 10));
        node.f60 = s0[12];
    }
    node.f10 = s0[2];
    node.f18 = s0[3];
    node.f0 = (uint64_t)res;
    ctx.p10 = s0;
    ctx.p0 = &node;
    node.f8 = 0xFFFFFFFF;

    unsigned int* ret = hkpCollectionCollectionAgent3_process_postMidphase(&ctx.p0, outKeys, keyStream, keyConsumer);

    int cap = collector.arr.capAndFlags;
    if (cap >= 0) {
        int num = (cap & 0x3FFFFFFF) * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &collector.arr, num > 0 ? num : 0, 0x20);
    }
    collector.arr.size = 0;
    collector.vftable[0](&collector, 0);

    Struct_140c34350_tls2* tls2 = (Struct_140c34350_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c34350_cur2* cur2 = (Struct_140c34350_cur2*)tls2->current;
    if ((uint64_t)cur2 < tls2->end) {
        cur2->name = str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timestamp = tsc2;
        tls2->current = (uint64_t)&cur2->next;
    }

    return ret;
}
