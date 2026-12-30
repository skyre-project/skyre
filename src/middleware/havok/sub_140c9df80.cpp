// name: hkAgent1nMachine_Process  // src: LE_MAP (_hkAgent1nMachine_Process, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c9df80 -- Havok agent-N track processing (hkpAgentNnMachine-style): walks the old agent track sectors
// (a1 = array of 0x200-byte sectors), merges them with the sorted new shape-key list a4 (null: keep all
// entries), creates / destroys / processes each agent entry through the dispatcher's agent function table
// (disp + 0x90*type + 0x1CC0 create, +0x1CC8 destroy, +0x1CD0 cleanup, +0x1D10 linear cast, +0x1D18 process),
// writes the new entries into fresh sectors (overflowing through a 0x80 temp buffer), keeps a relocation list
// at output+0x3090 in sync, and posts the "MinumTim" monitor value.
// Reconstructed from the retail asm; stack objects laid out per the retail frame.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c9d1d0.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c9df80_disp_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c9df80_disp_el {
    int symmetryType;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x8C];         // 04
};
}

namespace {
// Struct_140c9df80_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c9df80_data {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x40];          // 40
    unsigned char unk80[0x40];          // 80
    unsigned char unkC0[0x8];           // C0
};
}

namespace {
// Struct_140c9df80_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9df80_b {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_140c9df80_b_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9df80_b_b {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_140c9df80_b_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c9df80_b_d {
    unsigned char _pad_0[0x8];
    unsigned int shapeKeyA;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    void* shapeB;                        // 20  src: GUESS (medium)
    unsigned int shapeKeyB;                 // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140c9df80_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9df80_old {
    unsigned char _pad_0[0x10];
    unsigned char agentData[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char offsetAgentData[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c9df80_old) == 0x28, "Struct_140c9df80_old layout");
}

namespace {
// Struct_140c9df80_srcSector: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9df80_srcSector {
    unsigned int bytesAllocated;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_srcSector) == 0x18, "Struct_140c9df80_srcSector layout");
}

namespace {
struct Struct_140c9df80_lt;
}
namespace {
// Struct_140c9df80_input: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_input {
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
    Struct_140c9df80_lt* qualityInfo;         // 70  src: GUESS (low)
    void* spareSector;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_input) == 0x80, "Struct_140c9df80_input layout");
}

namespace {
// Struct_140c9df80_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_src {
    unsigned char _pad_0[0x8];
    unsigned int shapeKey;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_src) == 0xC, "Struct_140c9df80_src layout");
}

namespace {
// Struct_140c9df80_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_out {
    unsigned char _pad_0[0x4];
    unsigned int shapeKeyA;                 // 04  src: GUESS (medium)
    unsigned int shapeKeyB;                 // 08  src: GUESS (medium)
    unsigned int separationTime;                 // 0C  src: GUESS (low)
    void* separatingNormal;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    float separatingDistance;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_out) == 0x20, "Struct_140c9df80_out layout");
}

namespace {
// Struct_140c9df80_lt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_lt {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float minSeparation;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9df80_lt) == 0x1C, "Struct_140c9df80_lt layout");
}

namespace {
// Struct_140c9df80_ma: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_ma {
    unsigned char _pad_0[0x40];
    unsigned char centerStart[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerEnd[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_ma) == 0x58, "Struct_140c9df80_ma layout");
}

namespace {
// Struct_140c9df80_input_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_input_2 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4C];
    float startTime;                        // 60  src: GUESS (low)
    unsigned int endTime;                 // 64  src: GUESS (low)
    unsigned char _pad_68[0x8];
    Struct_140c9df80_lt* qualityInfo;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9df80_input_2) == 0x78, "Struct_140c9df80_input_2 layout");
}

namespace {
// Struct_140c9df80_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_a5 {
    unsigned char _pad_0[0x3010];
    unsigned char gskCache[0x8];  // 3010  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_a5) == 0x3018, "Struct_140c9df80_a5 layout");
}

namespace {
// Struct_140c9df80_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9df80_e {
    unsigned char _pad_0[0x8];
    char* point;                        // 08  src: GUESS (low)
    long long agentData;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9df80_e) == 0x18, "Struct_140c9df80_e layout");
}

namespace {
// Struct_140c9df80_sector: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9df80_sector {
    int used;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x1FC];
    unsigned char endMarker[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c9df80_sector) == 0x208, "Struct_140c9df80_sector layout");
}

namespace {
// Struct_140c9df80_mc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9df80_mc {
    char* name;                        // 00  src: GUESS (medium)
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_mc) == 0x18, "Struct_140c9df80_mc layout");
}

namespace {
// Struct_140c9df80_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9df80_shapeA {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_shapeA) == 0x1C, "Struct_140c9df80_shapeA layout");
}

namespace {
// Struct_140c9df80_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9df80_shapeB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_shapeB) == 0x1C, "Struct_140c9df80_shapeB layout");
}

namespace {
// Struct_140c9df80_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9df80_ent {
    unsigned char _pad_0[0x3];
    unsigned char size;  // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140c9df80_ent) == 0x8, "Struct_140c9df80_ent layout");
}

namespace {
// Struct_140c9df80_fe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9df80_fe {
    unsigned char _pad_0[0x1CC0];
    unsigned long long createFunc;  // 1CC0  src: GUESS (medium)
    unsigned char _pad_1CC8[0x48];
    void* separatingNormalFunc;  // 1D10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_fe) == 0x1D18, "Struct_140c9df80_fe layout");
}

namespace {
// Struct_140c9df80_mon: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9df80_mon {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9df80_mon) == 0x20, "Struct_140c9df80_mon layout");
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
    void* motion;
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

struct Relocs {  // lives in this frame, pointed to by output+0x3090
    char* end;                          // +0x000 end of entries[]
    char* cur;                          // +0x008
    char buf[0x800];                    // +0x010
    char entries[0x1800];               // +0x810, 0x18-byte records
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
struct alignas(16) Temp {
    unsigned char tmp[0x80];
    unsigned char shapeBuf[0x200];
};

typedef unsigned char* (*CreateFn)(AgentInput*, unsigned char*, unsigned char*);
typedef void (*DestroyFn)(unsigned char*, unsigned char*, void*, void*, char*);
typedef unsigned char* (*CleanupFn)(unsigned char*, unsigned char*, void*, void*);
typedef void (*CastFn)(void*, unsigned char*, unsigned char*, unsigned char*);
typedef unsigned char* (*ProcessFn)(AgentInput*, unsigned char*, unsigned char*, void*, char*);

inline char* fnEntry(char* disp, unsigned type) { return (char*)&((Struct_140c9df80_disp_el*)disp)[type]; }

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

inline void fixRelocs(Relocs* r, unsigned char* tmp, unsigned char* dst, long long n) {
    for (char* e = r->entries; e < r->end; e += 0x18) {
        long long d = (unsigned char*)((Struct_140c9df80_e*)e)->point - tmp;
        if (d >= 0 && d < n) {
            *(unsigned char**)&((Struct_140c9df80_e*)e)->point = dst + d;
            ((Struct_140c9df80_e*)e)->agentData += dst - tmp;
        }
    }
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

inline void flipPoints(char* a5, char* from) {
    if (from < *(char**)a5) {
        __m128* p = (__m128*)(from + 0x10);
        do {
            __m128 n = *p;
            p[-1] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(n, n, 0xFF), n), p[-1]);
            *p = _mm_xor_ps(*(const __m128*)kMask_SSS0, *p);
            p += 3;
        } while ((char*)(p - 1) < *(char**)a5);
    }
}

inline bool eqOrUnordered(float a, float b) { return !(a < b) && !(a > b); }

}  // namespace

extern "C" __m128** hkAgentMachine_processTransformedShapes(__m128** body, char* bodies, __m128* motions, long long maxBodies, char* flag);  // 140c07230
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void ContactPair_CopyFlipped(void* src, void* dst);  // 140c9d180
extern "C" void hkAgent1nMachine_CalcTransformsAtTime(void** input, __m128* outXf, void** bodiesOut);  // 140c9d0a0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, void* src, unsigned long long n);  // 140aaaa10
extern "C" void hkGskCache_FlipBodies(void* packedRec);  // 140ca0ac0
extern "C" void hkAgent1nMachine_Weld(void* a1, void* a2, Struct_140c9d1d0* a3);

extern "C" void* sub_140c9df80(ArrData* a1, AgentInput* a2, void* a3, unsigned* a4, Struct_140c9d1d0* a5) {
    _mm_prefetch(*(const char**)a1, _MM_HINT_NTA);

    Relocs relocs;
    void* saved = a5->potentialContacts;
    if (saved || !(*(bool (**)(void*))(*(char**)a3 + 0x30))(a3)) {
        a5->potentialContacts = nullptr;
    } else {
        relocs.end = relocs.entries;
        relocs.cur = relocs.buf;
        a5->potentialContacts = &relocs;
    }

    AgentInput in;
    memcpy(&in, a2, sizeof(in));

    void* cont = a3;
    unsigned* keys = a4;
    unsigned key = 0xFFFFFFFF;
    CdBody cd;
    cd.parent = a2->bodyB;
    cd.motion = a2->bodyB->motion;
    in.bodyB = &cd;
    char* disp = *(char**)in.input;
    int numTim = 0;

    Struct_140c9df80_srcSector* srcSector = (Struct_140c9df80_srcSector*)*a1->data;
    _mm_prefetch((const char*)srcSector, _MM_HINT_NTA);
    _mm_prefetch((char*)&((Struct_140c9df80_data*)srcSector)->unk40[0], _MM_HINT_NTA);
    _mm_prefetch((char*)&((Struct_140c9df80_data*)srcSector)->unk80[0], _MM_HINT_NTA);
    _mm_prefetch((char*)&((Struct_140c9df80_data*)srcSector)->unkC0[0], _MM_HINT_NTA);

    Struct_140c9df80_sector* sector = (Struct_140c9df80_sector*)*(int**)&((Struct_140c9df80_input*)in.input)->spareSector;
    if (!sector)
        sector = (Struct_140c9df80_sector*)allocSector();
    ((Struct_140c9df80_input*)in.input)->spareSector = nullptr;

    Temp t;
    Blob70 cast195, cast196;
    BlobC0 bodies197, bodies205;
    AgentInput flip189, flip200, flip202;
    Blob80 buf204;
    Blob2C0 buf208;
    __m128 v182;
    float v169;

    bool castB = false;  // [rsp+0x42]
    bool castA = false;  // [rsp+0x41]
    bool inTemp = false;  // [rbp+0x2ae0]
    ((Struct_140c9df80_b*)cast196.b)->unk10 = nullptr;
    ((Struct_140c9df80_b_b*)cast195.b)->unk10 = nullptr;
    Struct_140c9df80_src* src = (Struct_140c9df80_src*)&srcSector->entries;
    unsigned char* srcEnd = (unsigned char*)&srcSector->entries + srcSector->bytesAllocated;
    int outCount = 0;  // [rsp+0x64]
    int tmpUsed = 0;  // [rsp+0x58]
    long long writeIdx = 0;  // [rbp-0x68]
    unsigned char* out = (unsigned char*)((int*)sector + 4);
    int readIdx = 1;  // [rsp+0x54]
    unsigned char* limit = (unsigned char*)&sector->endMarker;
    long long readIdx64 = 1;  // [rsp+0x68]

    unsigned type;
    bool child;
    Struct_140c9df80_ent* ent;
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
    unsigned char* dst;

top:
    in.aTb[0] = a2->aTb[0];
    in.aTb[1] = a2->aTb[1];
    in.aTb[2] = a2->aTb[2];
    in.aTb[3] = a2->aTb[3];
    in.bodyB = &cd;
    if (!a4) {
        unsigned sz = ((unsigned char*)src)[3];
        copy16(out, (unsigned char*)src, (int)sz >> 4);
        src = (Struct_140c9df80_src*)((unsigned char*)src + sz);
        goto dispatch;
    }
    key = *keys;
    if (key == src->shapeKey) {
        unsigned sz = ((unsigned char*)src)[3];
        copy16(out, (unsigned char*)src, (int)sz >> 4);
        src = (Struct_140c9df80_src*)((unsigned char*)src + sz);
        goto nextKey;
    }
    if (key > src->shapeKey) {
        Struct_140c9df80_old* old = (Struct_140c9df80_old*)src;
        unsigned char* data = ((((unsigned char*)old)[0] & 6) == 4) ? (unsigned char*)&old->offsetAgentData : (unsigned char*)&old->agentData;
        src = (Struct_140c9df80_src*)((unsigned char*)src + ((unsigned char*)old)[3]);
        (*(DestroyFn*)(fnEntry(disp, ((unsigned char*)old)[1]) + 0x1CC8))((unsigned char*)old, data, in.m20, a5->unk08, disp);
        goto check;
    }
    {
        char* obj = ((Struct_140c9df80_input*)in.input)->filter + 0x18;
        (*(void (**)(void*, unsigned char*, char*, CdBody*, CdBody*, void*, unsigned))(*(char**)obj + 8))(
            obj, &ok, in.input, a2->bodyA, a2->bodyB, cont, key);
    }
    if (!ok) {
        *(unsigned*)out = 0;
        ((Struct_140c9df80_out*)out)->shapeKeyA = 0xFFFFFFFF;
        ((Struct_140c9df80_out*)out)->shapeKeyB = key;
        out[3] = 0x10;
        goto nextKey;
    }
    if (hkOutOfMemoryState == 1) {
        ++keys;
        goto check;
    }
    {
        cd.shape = getChild(cont, key, t.shapeBuf);
        cd.key = key;
        Struct_140c9df80_shapeA* shapeA = (Struct_140c9df80_shapeA*)*(char**)in.bodyA;
        flagA = 0;
        in.bodyB = (CdBody*)hkAgentMachine_processTransformedShapes((__m128**)in.bodyB, buf204.b, (__m128*)buf208.b, 4, (char*)&flagA);
        Struct_140c9df80_shapeB* shapeB = (Struct_140c9df80_shapeB*)*(char**)in.bodyB;
        hkTransform_setMulInverseMul_a4460(in.aTb, (const __m128*)in.bodyA->motion, (const __m128*)in.bodyB->motion);
        ((Struct_140c9df80_out*)out)->shapeKeyA = 0xFFFFFFFF;
        ((Struct_140c9df80_out*)out)->shapeKeyB = key;
        long long ta = shapeA->shapeType;
        long long tb = shapeB->shapeType;
        long long row = ((Struct_140c9df80_input*)in.input)->unk28 ? ta + 0xC6 : ta + 0xA6;
        AgentInput* pin = &in;
        flip200.m10 = nullptr;
        unsigned char flip = 0;
        unsigned char at = *(unsigned char*)(disp + row * 32 + tb);
        out[1] = at;
        out[2] = 0;
        if (((Struct_140c9df80_disp_el*)disp)[(at + 0x34ull)].symmetryType == 2) {
            flip = 1;
            pin = &flip200;
            ContactPair_CopyFlipped(&in, &flip200);
        }
        Struct_140c9df80_fe* fe = (Struct_140c9df80_fe*)fnEntry(disp, out[1]);
        unsigned char* e;
        if (fe->separatingNormalFunc) {
            ((Struct_140c9df80_out*)out)->separationTime = 0xBF800000;
            *(__m128*)&((Struct_140c9df80_out*)out)->separatingNormal = _mm_setzero_ps();
            out[0] = (unsigned char)(flip + 4) | flagA;
            e = (((CreateFn)fe->createFunc))(pin, out, out + 0x20);
        } else {
            out[0] = (unsigned char)(flip + 2) | flagA;
            e = (((CreateFn)fe->createFunc))(pin, out, out + 0x10);
        }
        out[3] = (unsigned char)(unsigned long long)e - (unsigned char)(unsigned long long)out;
    }
nextKey:
    ++keys;
dispatch:
    type = out[0];
    child = false;
redispatch:
    switch (type) {
    case 0:
    case 1:
        out += 0x10;
        break;

    case 2:
        ent = (Struct_140c9df80_ent*)out;
        cd.shape = getChild(cont, key, t.shapeBuf);
        cd.key = key;
        out = (*(ProcessFn*)(fnEntry(disp, out[1]) + 0x1D18))(&in, out, out + 0x10, nullptr, (char*)a5);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        break;

    case 3:
        flip202.m10 = nullptr;
        ContactPair_CopyFlipped(&in, &flip202);
        ent = (Struct_140c9df80_ent*)out;
        cd.shape = getChild(cont, key, t.shapeBuf);
        tim = a5->unk3030;
        p0 = (char*)a5->nextFreePoint;
        cd.key = key;
        out = (*(ProcessFn*)(fnEntry(disp, out[1]) + 0x1D18))(&flip202, out, out + 0x10, nullptr, (char*)a5);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        flipPoints((char*)a5, p0);
        goto timCheck;

    case 4:
        ent = (Struct_140c9df80_ent*)out;
        xs = *(float*)&((Struct_140c9df80_out*)out)->separationTime;
        if (eqOrUnordered(xs, ((Struct_140c9df80_input*)in.input)->startTime))
            goto c4common;
        f = ((Struct_140c9df80_input*)in.input)->endTime;
        if (!(xs >= f)) {
            Struct_140c9df80_lt* lt = ((Struct_140c9df80_input*)in.input)->qualityInfo;
            if (lt->unk10 == 0) {
                *(float*)&((Struct_140c9df80_out*)out)->separationTime = f;
                r9v = out + 0x10;
                f = lt->minSeparation * 0.1f;
                *(__m128*)r9v = _mm_setzero_ps();
                ((Struct_140c9df80_out*)out)->separatingDistance = f;
                goto c4process;
            }
            if (!castB) {
                castB = !child;
                hkAgent1nMachine_CalcTransformsAtTime((void**)&in, (__m128*)bodies205.b, (void**)cast196.b);
            }
            cd.shape = getChild(cont, key, t.shapeBuf);
            cd.key = key;
            *(void**)(bodies205.b + 0x20) = in.bodyB->shape;
            *(unsigned*)(bodies205.b + 0x28) = in.bodyB->key;
            (*(CastFn*)(fnEntry(disp, out[1]) + 0x1D10))(cast196.b, out, out + 0x20, out + 0x10);
        } else {
            // retail computes this estimate into the frame and never reads it
            float d = xs - f;
            const float* mb = (const float*)in.bodyB->motion;
            const float* ma = (const float*)in.bodyA->motion;
            float sb = d * mb[0x5C / 4];
            float sa = d * ma[0x5C / 4];
            __m128 va = _mm_mul_ps(_mm_sub_ps(*(const __m128*)((Struct_140c9df80_ma*)ma)->centerStart, *(const __m128*)((Struct_140c9df80_ma*)ma)->centerEnd), _mm_set1_ps(sa));
            __m128 vb = _mm_mul_ps(_mm_sub_ps(*(const __m128*)((Struct_140c9df80_ma*)mb)->centerEnd, *(const __m128*)((Struct_140c9df80_ma*)mb)->centerStart), _mm_set1_ps(sb));
            float w = sa * ma[0x9C / 4] * ma[0xA0 / 4] + sb * mb[0x9C / 4] * mb[0xA0 / 4];
            v182 = _mm_add_ps(va, vb);
            v182.m128_f32[3] = w;
            __m128 pr = _mm_mul_ps(*(const __m128*)&((Struct_140c9df80_out*)out)->separatingNormal, v182);
            v169 = _mm_cvtss_f32(_mm_shuffle_ps(pr, pr, 0xAA)) +
                   (_mm_cvtss_f32(_mm_shuffle_ps(pr, pr, 0x55)) + _mm_cvtss_f32(pr));
            (void)v169;
        }
    c4common:
        ((Struct_140c9df80_out*)out)->separationTime = *(unsigned*)&((Struct_140c9df80_input*)in.input)->endTime;
        r9v = out + 0x10;
        v169 = dotW(in.m80, r9v);
        f = ((Struct_140c9df80_out*)out)->separatingDistance - v169;
        if (!(f >= ((Struct_140c9df80_input*)in.input)->tolerance))
            goto c4process;
        ((Struct_140c9df80_out*)out)->separatingDistance = f;
        if (!out[2]) {
            out += out[3];
            ++numTim;
            break;
        }
        cm = in.m20;
        goto cleanup;
    c4process:
        in.m70.m128_f32[0] = f;
        cd.shape = getChild(cont, key, t.shapeBuf);
        cd.key = key;
        out = (*(ProcessFn*)(fnEntry(disp, out[1]) + 0x1D18))(&in, out, out + 0x20, r9v, (char*)a5);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        break;

    case 5:
        flip189.m10 = nullptr;
        ContactPair_CopyFlipped(&in, &flip189);
        ent = (Struct_140c9df80_ent*)out;
        if (!eqOrUnordered(((Struct_140c9df80_input_2*)flip189.input)->startTime, *(float*)&((Struct_140c9df80_out*)out)->separationTime)) {
            Struct_140c9df80_lt* lt = ((Struct_140c9df80_input_2*)flip189.input)->qualityInfo;
            if (lt->unk10 == 0) {
                ((Struct_140c9df80_out*)out)->separationTime = ((Struct_140c9df80_input_2*)flip189.input)->endTime;
                r9v = out + 0x10;
                f = lt->minSeparation * 0.5f;
                *(__m128*)r9v = _mm_setzero_ps();
                ((Struct_140c9df80_out*)out)->separatingDistance = f;
                goto c5process;
            }
            if (!castA) {
                castA = !child;
                hkAgent1nMachine_CalcTransformsAtTime((void**)&flip189, (__m128*)bodies197.b, (void**)cast195.b);
                ((Struct_140c9df80_b_d*)bodies197.b)->shapeB = flip189.bodyB->shape;
                *(unsigned*)&((Struct_140c9df80_b_d*)bodies197.b)->shapeKeyB = flip189.bodyB->key;
            }
            cd.shape = getChild(cont, key, t.shapeBuf);
            cd.key = key;
            *(void**)(bodies197.b + 0x00) = in.bodyB->shape;
            *(unsigned*)&((Struct_140c9df80_b_d*)bodies197.b)->shapeKeyA = in.bodyB->key;
            (*(CastFn*)(fnEntry(disp, out[1]) + 0x1D10))(cast195.b, out, out + 0x20, out + 0x10);
        }
        ((Struct_140c9df80_out*)out)->separationTime = ((Struct_140c9df80_input_2*)flip189.input)->endTime;
        r9v = out + 0x10;
        v169 = dotW(flip189.m80, r9v);
        f = ((Struct_140c9df80_out*)out)->separatingDistance - v169;
        if (!(f >= ((Struct_140c9df80_input_2*)flip189.input)->tolerance))
            goto c5process;
        ((Struct_140c9df80_out*)out)->separatingDistance = f;
        if (!out[2]) {
            out += out[3];
            ++numTim;
            break;
        }
        cm = flip189.m20;
    cleanup:
        out = (*(CleanupFn*)(fnEntry(disp, out[1]) + 0x1CD0))(out, out + 0x20, cm, a5->unk08);
        ++numTim;
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        break;
    c5process:
        flip189.m70.m128_f32[0] = f;
        cd.shape = getChild(cont, key, t.shapeBuf);
        p0 = (char*)a5->nextFreePoint;
        tim = a5->unk3030;
        cd.key = key;
        out = (*(ProcessFn*)(fnEntry(disp, out[1]) + 0x1D18))(&flip189, out, out + 0x20, r9v, (char*)a5);
        ent->size = (unsigned char)(unsigned long long)out - (unsigned char)(unsigned long long)ent;
        flipPoints((char*)a5, p0);
    timCheck:
        if (!eqOrUnordered(tim, a5->unk3030))
            hkGskCache_FlipBodies(((Struct_140c9df80_a5*)a5)->gskCache);
        break;

    case 6: {
        cd.shape = getChild(cont, key, t.shapeBuf);
        cd.key = key;
        void* obj = ((Struct_140c9df80_out*)out)->separatingNormal;
        (*(void (**)(void*, CdBody*, CdBody*, char*, char*))(*(char**)obj + 0x30))(obj, in.bodyA, in.bodyB, in.input, (char*)a5);
        out += 0x20;
        break;
    }

    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
        cd.shape = getChild(cont, key, t.shapeBuf);
        cd.key = key;
        flagB = 0;
        in.bodyB = (CdBody*)hkAgentMachine_processTransformedShapes((__m128**)in.bodyB, buf204.b, (__m128*)buf208.b, 4, (char*)&flagB);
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
        if (((Struct_140c9df80_input*)in.input)->spareSector) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* a = tls->heap;
            a->blockFree(srcSector, 0x200);
        } else {
            ((Struct_140c9df80_input*)in.input)->spareSector = srcSector;
        }
        if (readIdx >= a1->size)
            goto finish;
        ++readIdx;
        srcSector = (Struct_140c9df80_srcSector*)a1->data[readIdx64];
        src = (Struct_140c9df80_src*)&srcSector->entries;
        srcEnd = (unsigned char*)&srcSector->entries + srcSector->bytesAllocated;
        ++readIdx64;
    }
    if (out + 0x80 <= limit)
        goto top;
    if (!inTemp) {
        inTemp = true;
        limit = t.tmp + 0x80;
        tmpUsed = (int)(unsigned long long)out - (int)(unsigned long long)sector - 0x10;
        out = t.tmp;
        goto top;
    }
    used = tmpUsed;
    n = (int)(unsigned long long)out - (int)(unsigned long long)t.tmp;
    nl = n;
    if (n <= 0x1F0 - used) {
        dst = (unsigned char*)sector + (long long)used + 0x10;
        copy16(dst, t.tmp, n >> 4);
        used = tmpUsed + n;
        tmpUsed = used;
        if (Relocs* r = (Relocs*)a5->potentialContacts)
            fixRelocs(r, t.tmp, dst, nl);
        if (used < 0x1F0) {
            out = t.tmp;
            goto top;
        }
        inTemp = false;
    }
    sector->used = used;
    if (writeIdx >= readIdx64) {
        // the write cursor caught up with unread sectors: open a slot
        int size = a1->size;
        int cap = a1->cap & 0x3FFFFFFF;
        int nsize = size + 1;
        int tail = size - readIdx;
        if (nsize > cap) {
            int c2 = 2 * cap;
            int want = nsize;
            if (nsize < c2)
                want = c2;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, want, 8);
        }
        void** at = a1->data + readIdx;
        hkMemUtil_MemMove(at + 1, at, (unsigned long long)(unsigned)(8 * tail));
        ++readIdx;
        ++readIdx64;
        a1->size = nsize;
    }
    ++outCount;
    a1->data[writeIdx] = sector;
    ++writeIdx;
    sector = (Struct_140c9df80_sector*)*(int**)&((Struct_140c9df80_input*)in.input)->spareSector;
    if (!sector)
        sector = (Struct_140c9df80_sector*)allocSector();
    out = (unsigned char*)((int*)sector + 4);
    ((Struct_140c9df80_input*)in.input)->spareSector = nullptr;
    limit = (unsigned char*)&sector->endMarker;
    if (inTemp) {
        copy16(out, t.tmp, n >> 4);
        if (Relocs* r = (Relocs*)a5->potentialContacts)
            fixRelocs(r, t.tmp, out, nl);
        out += nl;
        inTemp = false;
    }
    goto top;

finish: {
    int total;
    if (inTemp) {
        int u = tmpUsed;
        int m = (int)(unsigned long long)out - (int)(unsigned long long)t.tmp;
        unsigned char* d = (unsigned char*)sector + (long long)u + 0x10;
        copy16(d, t.tmp, m >> 4);
        Relocs* r = (Relocs*)a5->potentialContacts;
        if (r && r->end > r->entries) {
            Struct_140c9df80_e* e = (Struct_140c9df80_e*)(r->end - 0x18);
            long long off = (unsigned char*)e->point - t.tmp;
            if (off >= 0 && off < (long long)m) {
                *(unsigned char**)&e->point = d + off;
                e->agentData += d - t.tmp;
            }
        }
        total = u + m;
    } else {
        total = (int)(unsigned long long)out - (int)(unsigned long long)sector - 0x10;
    }
    sector->used = total;

    long long idx = outCount;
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

    Struct_140c9df80_mon* mon = (Struct_140c9df80_mon*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c9df80_mc* mc = (Struct_140c9df80_mc*)mon->current;
    if ((char*)mc < (char*)mon->end) {
        mc->name = "MinumTim";
        mc->unk08 = numTim;
        mon->current = &mc->next;
    }

    Relocs* r = (Relocs*)a5->potentialContacts;
    in.aTb[0] = a2->aTb[0];
    in.aTb[1] = a2->aTb[1];
    in.aTb[2] = a2->aTb[2];
    in.aTb[3] = a2->aTb[3];
    in.bodyB = a2->bodyB;
    if (r && r->end > r->entries)
        hkAgent1nMachine_Weld(&in, a3, a5);
    a5->potentialContacts = saved;
    return saved;
}
}
