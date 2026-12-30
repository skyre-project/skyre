// name: hkAgent1nMachine_ProcessPairs  // src: GUESS (confidence: medium) (the version of hkAgent1nMachine_Process for pairs of shape keys from two containers)
// sub_140c9f1b0 -- Havok agent-N track processing, two-container variant (shape-key PAIRS): walks the old
// agent track sectors (a1), merges them with the sorted new key-pair list a5 (u64: lo = key in container a3,
// hi = key in container a4; null: keep all entries), creates / destroys / processes each agent entry through
// the dispatcher's agent function table (disp + 0x90*type + 0x1CC0 create, +0x1CC8 destroy, +0x1CD0 cleanup,
// +0x1D10 linear cast, +0x1D18 process), caches the two child shapes per key pair, writes the new entries
// into fresh sectors (overflowing through a 0x80 temp buffer) and posts the "MinumTim" monitor value.
// Sibling of sub_140c9df80 (single container, relocation list). Reconstructed from the retail asm.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_fnEntry_disp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_fnEntry_disp_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c9f1b0_disp_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c9f1b0_disp_el {
    int symmetryType;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x8C];         // 04
};
}

namespace {
// Struct_140c9f1b0_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c9f1b0_data {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x40];          // 40
    unsigned char unk80[0x40];          // 80
    unsigned char unkC0[0x8];           // C0
};
}

namespace {
// Struct_140c9f1b0_input_b: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_140c9f1b0_input_b {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* filter;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x34];
    float startTime;                        // 60  src: GUESS (low)
    float endTime;                        // 64  src: GUESS (low)
    unsigned char _pad_68[0x8];
    char* qualityInfo;                        // 70  src: GUESS (low)
    void* spareSector;                        // 78  src: GUESS (medium)
};
}

namespace {
// Struct_140c9f1b0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_out_2 {
    unsigned char _pad_0[0x20];
    unsigned char agentData[0x60];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c9f1b0_out_2) == 0x88, "Struct_140c9f1b0_out_2 layout");
}

namespace {
// Struct_140c9f1b0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_old {
    unsigned char _pad_0[0x10];
    unsigned char agentData[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char offsetAgentData[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c9f1b0_old) == 0x28, "Struct_140c9f1b0_old layout");
}

namespace {
// Struct_140c9f1b0_srcSector: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_srcSector {
    unsigned int bytesAllocated;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_srcSector) == 0x18, "Struct_140c9f1b0_srcSector layout");
}

namespace {
// Struct_140c9f1b0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_src {
    unsigned char _pad_0[0x4];
    unsigned int shapeKeyA;                 // 04  src: GUESS (medium)
    unsigned int shapeKeyB;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_src) == 0xC, "Struct_140c9f1b0_src layout");
}

namespace {
// Struct_140c9f1b0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_out {
    unsigned char _pad_0[0x4];
    unsigned int shapeKeyA;                 // 04  src: GUESS (medium)
    unsigned int shapeKeyB;                 // 08  src: GUESS (medium)
    unsigned int separationTime;                 // 0C  src: GUESS (low)
    void* separatingNormal;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    float separatingDistance;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_out) == 0x20, "Struct_140c9f1b0_out layout");
}

namespace {
// Struct_140c9f1b0_lt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_lt {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float minSeparation;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9f1b0_lt) == 0x1C, "Struct_140c9f1b0_lt layout");
}

namespace {
// Struct_140c9f1b0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_b {
    void* shapeA;                        // 00  src: GUESS (medium)
    unsigned int shapeKeyA;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    void* shapeB;                        // 20  src: GUESS (medium)
    unsigned int shapeKeyB;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c9f1b0_b) == 0x30, "Struct_140c9f1b0_b layout");
}

namespace {
// Struct_140c9f1b0_ma: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_ma {
    unsigned char _pad_0[0x40];
    unsigned char centerStart[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerEnd[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_ma) == 0x58, "Struct_140c9f1b0_ma layout");
}

namespace {
// Struct_140c9f1b0_input: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9f1b0_input {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4C];
    float startTime;                        // 60  src: GUESS (low)
    unsigned int endTime;                 // 64  src: GUESS (low)
    unsigned char _pad_68[0x8];
    Struct_140c9f1b0_lt* qualityInfo;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9f1b0_input) == 0x78, "Struct_140c9f1b0_input layout");
}

namespace {
// Struct_140c9f1b0_sector: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_sector {
    int used;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x1FC];
    unsigned char endMarker[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c9f1b0_sector) == 0x208, "Struct_140c9f1b0_sector layout");
}

namespace {
// Struct_140c9f1b0_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_a6 {
    char* pointsEnd;                        // 00  src: GUESS (medium)
    void* constraintOwner;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x3000];
    unsigned char gskCache[0x20];        // 3010  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float tim;                      // 3030  src: GUESS (low)
    unsigned char _pad_3034[0x4];
};
static_assert(sizeof(Struct_140c9f1b0_a6) == 0x3038, "Struct_140c9f1b0_a6 layout");
}

namespace {
// Struct_140c9f1b0_mc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_mc {
    char* name;                        // 00  src: GUESS (medium)
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_mc) == 0x18, "Struct_140c9f1b0_mc layout");
}

namespace {
// Struct_140c9f1b0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_shapeA {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_shapeA) == 0x1C, "Struct_140c9f1b0_shapeA layout");
}

namespace {
// Struct_140c9f1b0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9f1b0_shapeB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_shapeB) == 0x1C, "Struct_140c9f1b0_shapeB layout");
}

namespace {
// Struct_140c9f1b0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9f1b0_ent {
    unsigned char _pad_0[0x3];
    unsigned char size;  // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140c9f1b0_ent) == 0x8, "Struct_140c9f1b0_ent layout");
}

namespace {
// Struct_140c9f1b0_fe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9f1b0_fe {
    unsigned char _pad_0[0x1CC0];
    unsigned long long createFunc;  // 1CC0  src: GUESS (medium)
    unsigned char _pad_1CC8[0x48];
    void* separatingNormalFunc;  // 1D10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_fe) == 0x1D18, "Struct_140c9f1b0_fe layout");
}

namespace {
// Struct_140c9f1b0_mon: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9f1b0_mon {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9f1b0_mon) == 0x20, "Struct_140c9f1b0_mon layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" unsigned int DAT_14325a844;  // hkMemoryRouter TLS slot
extern "C" unsigned int DAT_14325a8e0;  // hkMonitorStream TLS slot
extern "C" int DAT_143271428;
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator
extern "C" char DAT_1418ea790[];  // {-0,-0,-0,0} xyz sign mask

namespace {

struct ArrData {
    void** data;
    int size;
    int cap;
};

struct CdBody {  // hkpCdBody, 0x20
    void* shape;
    unsigned key;
    unsigned pad;
    Struct_140c9f1b0_ma* motion;
    CdBody* parent;
};

struct alignas(16) AgentInput {  // 0x90 (memcpy'd from a2)
    CdBody* bodyA;                      // +0x00
    CdBody* bodyB;                      // +0x08
    void* m10;                          // +0x10
    char* input;                        // +0x18 hkpProcessCollisionInput*
    void* m20;                          // +0x20 contact manager
    void* m28;                          // +0x28
    __m128 aTb[4];                      // +0x30
    __m128 m70;                         // +0x70
    __m128 m80;                         // +0x80
};

struct alignas(16) Blob70 {
    char b[0x70];
};
struct alignas(16) BlobC0 {
    char b[0xC0];
};
struct alignas(16) Blob80 {
    char b[0x80];
};
struct alignas(16) Blob2C0 {
    char b[0x2C0];
};
struct alignas(16) ShapeBuf {
    char b[0x200];
};
struct alignas(16) Temp {
    unsigned char tmp[0x80];
};

typedef unsigned char* (*CreateFn)(AgentInput*, unsigned char*, unsigned char*);
typedef void (*DestroyFn)(unsigned char*, unsigned char*, void*, void*, char*);
typedef unsigned char* (*CleanupFn)(unsigned char*, unsigned char*, void*, void*);
typedef void (*CastFn)(void*, unsigned char*, unsigned char*, unsigned char*);
typedef unsigned char* (*ProcessFn)(AgentInput*, unsigned char*, unsigned char*, void*, char*);

inline char* fnEntry(char* disp, unsigned type) { return (char*)&((Struct_fnEntry_disp_el*)disp)[type]; }

inline void* getChild(void* cont, unsigned key, void* buf) {
    return (*(void* (**)(void*, unsigned, void*))(*(char**)cont + 0x28))(cont, key, buf);
}

inline void copy16(unsigned char* dst, const unsigned char* src, int n) {
    unsigned* d = (unsigned*)dst;
    const unsigned* s = (const unsigned*)src;
    do {
        unsigned a = s[1];
        unsigned b = s[2];
        unsigned c = s[3];
        d[0] = s[0];
        d[1] = a;
        d[2] = b;
        d[3] = c;
        d += 4;
        s += 4;
    } while (--n > 0);
}

inline int* allocSector() {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* a = tls[0xB];
    int* p = (int*)(*(void* (**)(void*, int))(*(char**)a + 8))(a, 0x200);
    if (p)
        *p = 0;
    else
        p = nullptr;
    return p;
}

inline float dotW(__m128 m, const unsigned char* p) {
    __m128 v = _mm_mul_ps(m, *(const __m128*)p);
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0xFF));
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v);
    return z + y;
}

inline void flipPoints(char* out, char* from) {
    if (from < *(char**)out) {
        __m128* p = (__m128*)(from + 0x10);
        do {
            __m128 n = *p;
            p[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(n, n, 0xFF), n), p[-1]);
            *p = _mm_xor_ps(*(const __m128*)kMask_SSS0, *p);
            p += 3;
        } while ((char*)(p - 1) < *(char**)out);
    }
}

inline bool eqOrUnordered(float a, float b) { return !(a < b) && !(a > b); }

// child-shape cache for the current key pair (retail [rbp+0x498] current, [rbp+0x4a0] cached)
struct ShapeCache {
    void* contA;
    void* contB;
    unsigned curA, curB;
    unsigned cachedA, cachedB;
    void* shapeA;
    void* shapeB;
};

inline void fetchShapes(ShapeCache& c, CdBody& cdA, CdBody& cdB, ShapeBuf& bufA, ShapeBuf& bufB) {
    if (c.cachedA != c.curA) {
        void* s = getChild(c.contA, c.curA, bufA.b);
        c.shapeA = s;
        c.cachedA = c.curA;
        cdA.shape = s;
        cdA.key = c.curA;
    }
    if (c.cachedB != c.curB) {
        void* s = getChild(c.contB, c.curB, bufB.b);
        c.shapeB = s;
        c.cachedB = c.curB;
        cdB.shape = s;
        cdB.key = c.curB;
    }
}

}  // namespace

extern "C" __m128** hkAgentMachine_processTransformedShapes(__m128** body, char* bodies, __m128* motions, long long maxBodies, char* flag);  // 140c07230
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void ContactPair_CopyFlipped(void* src, void* dst);  // 140c9d180
extern "C" void hkAgent1nMachine_CalcTransformsAtTime(void** input, __m128* outXf, void** bodiesOut);  // 140c9d0a0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, void* src, unsigned long long n);  // 140aaaa10
extern "C" void hkGskCache_FlipBodies(void* packedRec);  // 140ca0ac0

extern "C" void* sub_140c9f1b0(ArrData* a1, AgentInput* a2, void* a3, void* a4, unsigned long long* a5, Struct_140c9f1b0_a6* a6) {
    Struct_140c9f1b0_srcSector* srcSector = (Struct_140c9f1b0_srcSector*)a1->data;
    _mm_prefetch((const char*)srcSector, _MM_HINT_NTA);

    AgentInput in;
    memcpy(&in, a2, sizeof(in));

    ShapeCache sc;
    sc.contA = a3;
    sc.contB = a4;
    unsigned long long* keys = a5;
    sc.cachedA = 0xFFFFFFFF;
    sc.cachedB = 0xFFFFFFFF;
    sc.curA = 0xFFFFFFFF;
    sc.curB = 0xFFFFFFFF;
    CdBody cdA, cdB;
    cdB.parent = a2->bodyB;
    cdB.motion = a2->bodyB->motion;
    in.bodyB = &cdB;
    cdA.parent = a2->bodyA;
    cdA.motion = a2->bodyA->motion;
    char* disp = *(char**)in.input;
    int numTim = 0;
    in.bodyA = &cdA;

    srcSector = (Struct_140c9f1b0_srcSector*)*(unsigned char**)srcSector;
    _mm_prefetch((const char*)srcSector, _MM_HINT_NTA);
    _mm_prefetch((char*)&((Struct_140c9f1b0_data*)srcSector)->unk40[0], _MM_HINT_NTA);
    _mm_prefetch((char*)&((Struct_140c9f1b0_data*)srcSector)->unk80[0], _MM_HINT_NTA);
    _mm_prefetch((char*)&((Struct_140c9f1b0_data*)srcSector)->unkC0[0], _MM_HINT_NTA);

    Struct_140c9f1b0_sector* sector = (Struct_140c9f1b0_sector*)*(int**)&((Struct_140c9f1b0_input_b*)in.input)->spareSector;
    if (!sector)
        sector = (Struct_140c9f1b0_sector*)allocSector();
    ((Struct_140c9f1b0_input_b*)in.input)->spareSector = nullptr;

    ShapeBuf bufA, bufB;
    Temp t;
    AgentInput flip186;
    BlobC0 bodies192;
    Blob70 cast195, cast196;
    BlobC0 bodies197;
    AgentInput flip200, flip202;
    Blob80 buf204, buf205;
    Blob2C0 buf206, buf207;
    __m128 v172;
    float v157;

    bool castB = false;  // [rsp+0x51]
    bool castA = false;  // [rsp+0x50]
    bool inTemp = false;  // [rbp+0x1040]
    *(void**)(cast196.b + 0x10) = nullptr;
    *(void**)(cast195.b + 0x10) = nullptr;
    Struct_140c9f1b0_src* src = (Struct_140c9f1b0_src*)&srcSector->entries;
    unsigned char* srcEnd = (unsigned char*)&srcSector->entries + srcSector->bytesAllocated;
    int outCount = 0;  // [rsp+0x7c]
    int tmpUsed = 0;  // [rsp+0x6c]
    long long writeIdx = 0;  // [rbp-0x38]
    Struct_140c9f1b0_out* out = (Struct_140c9f1b0_out*)((int*)sector + 4);
    int readIdx = 1;  // [rsp+0x74]
    unsigned char* limit = (unsigned char*)&sector->endMarker;
    long long readIdx64 = 1;  // [rbp-0x80]

    unsigned type;
    bool child;
    Struct_140c9f1b0_ent* ent;
    unsigned char* r9v;
    void* cm;
    float f;
    float xs;
    char* p0;
    float tim;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char ok;
    int used;
    int n;
    long long nl;
    unsigned long long kp;
    unsigned long long ek;

top:
    in.aTb[0] = a2->aTb[0];
    in.aTb[1] = a2->aTb[1];
    in.aTb[2] = a2->aTb[2];
    in.aTb[3] = a2->aTb[3];
    in.bodyB = &cdB;
    in.bodyA = &cdA;
    if (!a5) {
        unsigned sz = ((unsigned char*)src)[3];
        copy16((unsigned char*)out, (unsigned char*)src, (int)sz >> 4);
        src = (Struct_140c9f1b0_src*)((unsigned char*)src + sz);
        goto dispatch;
    }
    kp = *keys;
    sc.curA = kp;
    sc.curB = kp >> 32;
    if (sc.curB == src->shapeKeyB && sc.curA == src->shapeKeyA) {
        unsigned sz = ((unsigned char*)src)[3];
        copy16((unsigned char*)out, (unsigned char*)src, (int)sz >> 4);
        src = (Struct_140c9f1b0_src*)((unsigned char*)src + sz);
        goto nextKey;
    }
    ek = ((unsigned long long)src->shapeKeyB << 32) | src->shapeKeyA;
    if (kp > ek) {
        Struct_140c9f1b0_old* old = (Struct_140c9f1b0_old*)src;
        unsigned char* data = ((((unsigned char*)old)[0] & 6) == 4) ? (unsigned char*)&old->offsetAgentData : (unsigned char*)&old->agentData;
        src = (Struct_140c9f1b0_src*)((unsigned char*)src + ((unsigned char*)old)[3]);
        (*(DestroyFn*)(fnEntry(disp, ((unsigned char*)old)[1]) + 0x1CC8))((unsigned char*)old, data, in.m20, a6->constraintOwner, disp);
        goto check;
    }
    {
        char* obj = ((Struct_140c9f1b0_input_b*)in.input)->filter + 0x18;
        (*(void (**)(void*, unsigned char*, char*, CdBody*, CdBody*, void*, void*, unsigned, unsigned))(*(char**)obj))(
            obj, &ok, in.input, a2->bodyA, a2->bodyB, a3, a4, sc.curA, sc.curB);
    }
    if (!ok) {
        *(unsigned*)out = 0;
        out->shapeKeyB = sc.curB;
        out->shapeKeyA = sc.curA;
        ((unsigned char*)out)[3] = 0x10;
        goto nextKey;
    }
    if (hkOutOfMemoryState == 1) {
        ++keys;
        goto check;
    }
    {
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        flagA = 0;
        in.bodyB = (CdBody*)hkAgentMachine_processTransformedShapes((__m128**)in.bodyB, buf204.b, (__m128*)buf206.b, 4, (char*)&flagA);
        Struct_140c9f1b0_shapeB* shapeB = (Struct_140c9f1b0_shapeB*)*(char**)in.bodyB;
        in.bodyA = (CdBody*)hkAgentMachine_processTransformedShapes((__m128**)in.bodyA, buf205.b, (__m128*)buf207.b, 4, (char*)&flagA);
        Struct_140c9f1b0_shapeA* shapeA = (Struct_140c9f1b0_shapeA*)*(char**)in.bodyA;
        hkTransform_setMulInverseMul_a4460(in.aTb, (const __m128*)in.bodyA->motion, (const __m128*)in.bodyB->motion);
        out->shapeKeyB = sc.curB;
        out->shapeKeyA = sc.curA;
        long long ta = shapeA->shapeType;
        long long tb = shapeB->shapeType;
        long long row = ((Struct_140c9f1b0_input_b*)in.input)->unk28 ? ta + 0xC6 : ta + 0xA6;
        AgentInput* pin = &in;
        flip200.m10 = nullptr;
        unsigned char flip = 0;
        unsigned char at = *(unsigned char*)(disp + row * 32 + tb);
        ((unsigned char*)out)[1] = at;
        ((unsigned char*)out)[2] = 0;
        if (((Struct_140c9f1b0_disp_el*)disp)[(at + 0x34ull)].symmetryType == 2) {
            flip = 1;
            pin = &flip200;
            ContactPair_CopyFlipped(&in, &flip200);
        }
        Struct_140c9f1b0_fe* fe = (Struct_140c9f1b0_fe*)fnEntry(disp, ((unsigned char*)out)[1]);
        unsigned char* e;
        if (fe->separatingNormalFunc) {
            out->separationTime = 0xBF800000;
            *(__m128*)&out->separatingNormal = _mm_setzero_ps();
            ((unsigned char*)out)[0] = (unsigned char)(flip + 4) | flagA;
            e = (((CreateFn)fe->createFunc))(pin, (unsigned char*)out, ((Struct_140c9f1b0_out_2*)out)->agentData);
        } else {
            ((unsigned char*)out)[0] = (unsigned char)(flip + 2) | flagA;
            e = (((CreateFn)fe->createFunc))(pin, (unsigned char*)out, (unsigned char*)&out->separatingNormal);
        }
        ((unsigned char*)out)[3] = (unsigned char)(unsigned long long)e - (unsigned char)(unsigned long long)out;
    }
nextKey:
    ++keys;
dispatch:
    type = ((unsigned char*)out)[0];
    child = false;
redispatch:
    switch (type) {
    case 0:
    case 1:
        out = (Struct_140c9f1b0_out*)&out->separatingNormal;
        break;

    case 2:
        ent = (Struct_140c9f1b0_ent*)out;
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        out = (Struct_140c9f1b0_out*)(*(ProcessFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1D18))(&in, (unsigned char*)out, (unsigned char*)&out->separatingNormal, nullptr, (char*)a6);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        break;

    case 3:
        flip202.m10 = nullptr;
        ContactPair_CopyFlipped(&in, &flip202);
        ent = (Struct_140c9f1b0_ent*)out;
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        tim = a6->tim;
        p0 = a6->pointsEnd;
        out = (Struct_140c9f1b0_out*)(*(ProcessFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1D18))(&flip202, (unsigned char*)out, (unsigned char*)&out->separatingNormal, nullptr, (char*)a6);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        flipPoints((char*)a6, p0);
        goto timCheck;

    case 4:
        ent = (Struct_140c9f1b0_ent*)out;
        xs = *(float*)&out->separationTime;
        if (eqOrUnordered(xs, ((Struct_140c9f1b0_input_b*)in.input)->startTime))
            goto c4common;
        f = ((Struct_140c9f1b0_input_b*)in.input)->endTime;
        if (!(xs >= f)) {
            Struct_140c9f1b0_lt* lt = (Struct_140c9f1b0_lt*)((Struct_140c9f1b0_input_b*)in.input)->qualityInfo;
            if (lt->unk10 == 0) {
                *(float*)&out->separationTime = f;
                r9v = (unsigned char*)&out->separatingNormal;
                f = lt->minSeparation * 0.1f;
                *(__m128*)r9v = _mm_setzero_ps();
                out->separatingDistance = f;
                goto c4process;
            }
            if (!castB) {
                castB = !child;
                hkAgent1nMachine_CalcTransformsAtTime((void**)&in, (__m128*)bodies197.b, (void**)cast196.b);
            }
            fetchShapes(sc, cdA, cdB, bufA, bufB);
            ((Struct_140c9f1b0_b*)bodies197.b)->shapeB = in.bodyB->shape;
            ((Struct_140c9f1b0_b*)bodies197.b)->shapeKeyB = in.bodyB->key;
            ((Struct_140c9f1b0_b*)bodies197.b)->shapeKeyA = in.bodyA->key;
            ((Struct_140c9f1b0_b*)bodies197.b)->shapeA = in.bodyA->shape;
            (*(CastFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1D10))(cast196.b, (unsigned char*)out, ((Struct_140c9f1b0_out_2*)out)->agentData, (unsigned char*)&out->separatingNormal);
        } else {
            // retail computes this estimate into the frame and never reads it
            float d = xs - f;
            const Struct_140c9f1b0_ma* mb = in.bodyB->motion;
            const Struct_140c9f1b0_ma* ma = in.bodyA->motion;
            float sb = d * ((const float*)mb)[0x5C / 4];
            float sa = d * ((const float*)ma)[0x5C / 4];
            __m128 va = _mm_mul_ps(_mm_sub_ps(*(const __m128*)ma->centerStart, *(const __m128*)ma->centerEnd), _mm_set1_ps(sa));
            __m128 vb = _mm_mul_ps(_mm_sub_ps(*(const __m128*)mb->centerEnd, *(const __m128*)mb->centerStart), _mm_set1_ps(sb));
            float w = sa * ((const float*)ma)[0x9C / 4] * ((const float*)ma)[0xA0 / 4] + sb * ((const float*)mb)[0x9C / 4] * ((const float*)mb)[0xA0 / 4];
            v172 = _mm_add_ps(va, vb);
            v172.m128_f32[3] = w;
            __m128 pr = _mm_mul_ps(*(const __m128*)&out->separatingNormal, v172);
            v157 = _mm_cvtss_f32(_mm_shuffle_ps(pr, pr, 0xAA)) +
                   (_mm_cvtss_f32(_mm_shuffle_ps(pr, pr, 0x55)) + _mm_cvtss_f32(pr));
            (void)v157;
        }
    c4common:
        out->separationTime = *(unsigned*)&((Struct_140c9f1b0_input_b*)in.input)->endTime;
        r9v = (unsigned char*)&out->separatingNormal;
        v157 = dotW(in.m80, r9v);
        f = out->separatingDistance - v157;
        if (!(f >= ((Struct_140c9f1b0_input_b*)in.input)->tolerance))
            goto c4process;
        out->separatingDistance = f;
        if (!((unsigned char*)out)[2]) {
            out = (Struct_140c9f1b0_out*)((unsigned char*)out + ((unsigned char*)out)[3]);
            ++numTim;
            break;
        }
        cm = in.m20;
        goto cleanup;
    c4process:
        in.m70.m128_f32[0] = f;
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        out = (Struct_140c9f1b0_out*)(*(ProcessFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1D18))(&in, (unsigned char*)out, ((Struct_140c9f1b0_out_2*)out)->agentData, r9v, (char*)a6);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        break;

    case 5:
        flip186.m10 = nullptr;
        ContactPair_CopyFlipped(&in, &flip186);
        ent = (Struct_140c9f1b0_ent*)out;
        if (!eqOrUnordered(((Struct_140c9f1b0_input*)flip186.input)->startTime, *(float*)&out->separationTime)) {
            Struct_140c9f1b0_lt* lt = ((Struct_140c9f1b0_input*)flip186.input)->qualityInfo;
            if (lt->unk10 == 0) {
                out->separationTime = ((Struct_140c9f1b0_input*)flip186.input)->endTime;
                r9v = (unsigned char*)&out->separatingNormal;
                f = lt->minSeparation * 0.5f;
                *(__m128*)r9v = _mm_setzero_ps();
                out->separatingDistance = f;
                goto c5process;
            }
            if (!castA) {
                castA = !child;
                hkAgent1nMachine_CalcTransformsAtTime((void**)&flip186, (__m128*)bodies192.b, (void**)cast195.b);
                ((Struct_140c9f1b0_b*)bodies192.b)->shapeB = flip186.bodyB->shape;
                ((Struct_140c9f1b0_b*)bodies192.b)->shapeKeyB = flip186.bodyB->key;
            }
            fetchShapes(sc, cdA, cdB, bufA, bufB);
            ((Struct_140c9f1b0_b*)bodies192.b)->shapeA = in.bodyB->shape;
            ((Struct_140c9f1b0_b*)bodies192.b)->shapeKeyA = in.bodyB->key;
            ((Struct_140c9f1b0_b*)bodies192.b)->shapeKeyB = in.bodyA->key;
            ((Struct_140c9f1b0_b*)bodies192.b)->shapeB = in.bodyA->shape;
            (*(CastFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1D10))(cast195.b, (unsigned char*)out, ((Struct_140c9f1b0_out_2*)out)->agentData, (unsigned char*)&out->separatingNormal);
        }
        out->separationTime = ((Struct_140c9f1b0_input*)flip186.input)->endTime;
        r9v = (unsigned char*)&out->separatingNormal;
        v157 = dotW(flip186.m80, r9v);
        f = out->separatingDistance - v157;
        if (!(f >= ((Struct_140c9f1b0_input*)flip186.input)->tolerance))
            goto c5process;
        out->separatingDistance = f;
        if (!((unsigned char*)out)[2]) {
            out = (Struct_140c9f1b0_out*)((unsigned char*)out + ((unsigned char*)out)[3]);
            ++numTim;
            break;
        }
        cm = flip186.m20;
    cleanup:
        out = (Struct_140c9f1b0_out*)(*(CleanupFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1CD0))((unsigned char*)out, ((Struct_140c9f1b0_out_2*)out)->agentData, cm, a6->constraintOwner);
        ++numTim;
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        break;
    c5process:
        flip186.m70.m128_f32[0] = f;
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        p0 = a6->pointsEnd;
        tim = a6->tim;
        out = (Struct_140c9f1b0_out*)(*(ProcessFn*)(fnEntry(disp, ((unsigned char*)out)[1]) + 0x1D18))(&flip186, (unsigned char*)out, ((Struct_140c9f1b0_out_2*)out)->agentData, r9v, (char*)a6);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        flipPoints((char*)a6, p0);
    timCheck:
        if (!eqOrUnordered(tim, a6->tim))
            hkGskCache_FlipBodies(&a6->gskCache);
        break;

    case 6: {
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        void* obj = out->separatingNormal;
        (*(void (**)(void*, CdBody*, CdBody*, char*, char*))(*(char**)obj + 0x30))(obj, in.bodyA, in.bodyB, in.input, (char*)a6);
        ++out;
        break;
    }

    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
        fetchShapes(sc, cdA, cdB, bufA, bufB);
        flagB = 0;
        in.bodyB = (CdBody*)hkAgentMachine_processTransformedShapes((__m128**)in.bodyB, buf204.b, (__m128*)buf206.b, 4, (char*)&flagB);
        in.bodyA = (CdBody*)hkAgentMachine_processTransformedShapes((__m128**)in.bodyA, buf205.b, (__m128*)buf207.b, 4, (char*)&flagB);
        hkTransform_setMulInverseMul_a4460(in.aTb, (const __m128*)in.bodyA->motion, (const __m128*)in.bodyB->motion);
        type &= 0xF7;
        castA = false;
        castB = false;
        child = true;
        if (type <= 0xE)
            goto redispatch;
        break;

    default:
        break;
    }

check:
    if ((unsigned char*)src == srcEnd) {
        // finished one old sector: recycle it
        if (((Struct_140c9f1b0_input_b*)in.input)->spareSector) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* a = tls->heap;
            a->blockFree(srcSector, 0x200);
        } else {
            ((Struct_140c9f1b0_input_b*)in.input)->spareSector = srcSector;
        }
        if (readIdx >= a1->size)
            goto finish;
        ++readIdx;
        srcSector = (Struct_140c9f1b0_srcSector*)a1->data[readIdx64];
        src = (Struct_140c9f1b0_src*)&srcSector->entries;
        srcEnd = (unsigned char*)&srcSector->entries + srcSector->bytesAllocated;
        ++readIdx64;
    }
    if ((unsigned char*)((Struct_140c9f1b0_out_2*)out)->unk80 <= limit)
        goto top;
    if (!inTemp) {
        inTemp = true;
        tmpUsed = (int)(unsigned long long)out - (int)(unsigned long long)sector - 0x10;
        out = (Struct_140c9f1b0_out*)t.tmp;
        limit = t.tmp + 0x80;
        goto top;
    }
    used = tmpUsed;
    n = (int)(unsigned long long)out - (int)(unsigned long long)t.tmp;
    nl = n;
    if (n <= 0x1F0 - used) {
        copy16((unsigned char*)sector + (long long)used + 0x10, t.tmp, n >> 4);
        used = tmpUsed + n;
        tmpUsed = used;
        if (used < 0x1F0) {
            out = (Struct_140c9f1b0_out*)t.tmp;
            goto top;
        }
        inTemp = false;
    }
    sector->used = used;
    if (writeIdx >= readIdx64) {
        // the write cursor caught up with unread sectors: open a slot
        int size = a1->size;
        long long ri = readIdx;
        int cap = a1->cap & 0x3FFFFFFF;
        int nsize = size + 1;
        int tail = size - (int)ri;
        if (nsize > cap) {
            int c2 = 2 * cap;
            int want = nsize;
            if (nsize < c2)
                want = c2;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, want, 8);
        }
        void** at = a1->data + ri;
        hkMemUtil_MemMove(at + 1, at, (unsigned long long)(unsigned)(8 * tail));
        ++readIdx64;
        readIdx = (int)ri + 1;
        a1->size = nsize;
    }
    ++outCount;
    a1->data[writeIdx] = sector;
    ++writeIdx;
    sector = (Struct_140c9f1b0_sector*)*(int**)&((Struct_140c9f1b0_input_b*)in.input)->spareSector;
    if (!sector)
        sector = (Struct_140c9f1b0_sector*)allocSector();
    out = (Struct_140c9f1b0_out*)((int*)sector + 4);
    ((Struct_140c9f1b0_input_b*)in.input)->spareSector = nullptr;
    limit = (unsigned char*)&sector->endMarker;
    if (inTemp) {
        copy16((unsigned char*)out, t.tmp, n >> 4);
        out = (Struct_140c9f1b0_out*)((unsigned char*)out + nl);
        inTemp = false;
    }
    goto top;

finish: {
    int total;
    if (inTemp) {
        int m = (int)(unsigned long long)out - (int)(unsigned long long)t.tmp;
        copy16((unsigned char*)sector + (long long)tmpUsed + 0x10, t.tmp, m >> 4);
        total = tmpUsed + m;
    } else {
        total = (int)(unsigned long long)out - (int)(unsigned long long)sector - 0x10;
    }
    long long idx = outCount;
    sector->used = total;
    int cap = a1->cap & 0x3FFFFFFF;
    int nsize = outCount + 1;
    if (cap < nsize) {
        int c2 = 2 * cap;
        int want = nsize;
        if (nsize < c2)
            want = c2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, want, 8);
    }
    a1->size = nsize;
    a1->data[idx] = sector;

    Struct_140c9f1b0_mon* mon = (Struct_140c9f1b0_mon*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c9f1b0_mc* mc = (Struct_140c9f1b0_mc*)mon->current;
    if ((char*)mc < (char*)mon->end) {
        mc->name = "MinumTim";
        mc->unk08 = numTim;
        mon->current = &mc->next;
    }
    return mon;
}
}
