// name: hkpSimpleWorldRayCaster::castRayGroup  // src: LE_MAP (?castRayGroup@hkpSimpleWorldRayCaster@@QAEXABVhkpBroadPhase@@PBUhkpWorldRayCastInput@@HPBVhkpCollisionFilter@@PAUhkpWorldRayCastOutput@@@Z, matched by unique string "TtRayCstGrpSim")
// locals: src: GUESS (confidence: medium) (named from their use)
// TtRayCstGrpSim: TLS bump-alloc + AABB reduction over 0x30-byte blocks, per-entry sub_140c046f0 dispatch
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c044e0_a3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c044e0_a3_2 {
    unsigned char _pad_0[0x30];
    unsigned char nextRay[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c044e0_a3_2) == 0x38, "Struct_140c044e0_a3_2 layout");
}

namespace {
// Struct_140c044e0_a3: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c044e0_a3 {
    unsigned char _pad_0[0x10];
    unsigned char rayEnd[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140c044e0_a3) == 0x30, "Struct_140c044e0_a3 layout");
}

namespace {
// Struct_140c044e0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c044e0_c2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c044e0_c2) == 0x18, "Struct_140c044e0_c2 layout");
}

namespace {
// Struct_140c044e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c044e0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c044e0_cur) == 0x18, "Struct_140c044e0_cur layout");
}

namespace {
// Struct_140c044e0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c044e0_Value {
    unsigned char _pad_0[0x8];
    void* streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c044e0_Value) == 0x20, "Struct_140c044e0_Value layout");
}

namespace {
// Struct_140c044e0_r2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c044e0_r2 {
    unsigned char _pad_0[0x8];
    void* streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c044e0_r2) == 0x20, "Struct_140c044e0_r2 layout");
}

namespace {
// Struct_140c044e0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c044e0_v19 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140c044e0_v19) == 0x28, "Struct_140c044e0_v19 layout");
}

namespace {
// Struct_140c044e0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c044e0_v25 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140c044e0_v25) == 0x30, "Struct_140c044e0_v25 layout");
}

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void hkpSimpleWorldRayCaster_castRay_046f0(void* self, char* broadphase, char* rayInput, void* collisionFilter, char* a5, char* output);  // 140c046f0

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419c09c0[];

struct Opaque_140c044e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c044e0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c044e0(Opaque_140c044e0_a1* self, char* broadphase, Struct_140c044e0_a3* inputArray, int numRays, Opaque_140c044e0_a5* filter, char* outputs) {
    Struct_140c044e0_Value* Value = (Struct_140c044e0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c044e0_cur* cur = (Struct_140c044e0_cur*)Value->streamCursor;
    unsigned long long timeStamp = 0;
    if ((char*)cur < (char*)Value->streamEnd) {
        cur->timerName = "TtRayCstGrpSim";
        unsigned long long t = __rdtsc();
        timeStamp = t & 0xFFFFFFFF00000000ULL;
        cur->timeStamp = t;
        Value->streamCursor = &cur->nextCommand;
    }
    int remaining = numRays - 2;
    Struct_140c044e0_a3* unk30 = (Struct_140c044e0_a3*)((Struct_140c044e0_a3_2*)inputArray)->nextRay;
    __m128 boundsMin = _mm_min_ps(*(__m128*)inputArray, *(__m128*)inputArray->rayEnd);
    __m128 boundsMaximum = _mm_max_ps(*(__m128*)inputArray, *(__m128*)inputArray->rayEnd);
    __m128 buf[2];
    buf[0] = boundsMin;
    buf[1] = boundsMaximum;
    if (remaining >= 0) {
        do {
            --remaining;
            boundsMin = _mm_min_ps(_mm_min_ps(boundsMin, *(__m128*)unk30->rayEnd), *(__m128*)unk30);
            boundsMaximum = _mm_max_ps(_mm_max_ps(boundsMaximum, *(__m128*)unk30->rayEnd), *(__m128*)unk30);
            ++unk30;
        } while (remaining >= 0);
        buf[1] = boundsMaximum;
        buf[0] = boundsMin;
    }
    int numHits = (*(int (**)(void*, unsigned long long, void*))(*(char**)broadphase + 0xD0))(broadphase, timeStamp, Value);
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int scratchBytes = (numHits + 0x7F) & -128;
    char* current = (char*)memoryRouter->stack.cur;
    char* newCurrent = current + scratchBytes;
    if (scratchBytes > memoryRouter->stack.slabSize || newCurrent > (char*)memoryRouter->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)memoryRouter, scratchBytes);
    else
        memoryRouter->stack.cur = newCurrent;
    (*(void (**)(void*, __m128*, char*))(*(char**)broadphase + 0xE0))(broadphase, buf, current);
    for (int i = numRays - 1; i >= 0; --i) {
        hkpSimpleWorldRayCaster_castRay_046f0(self, broadphase, (char*)inputArray, filter, current, outputs);
        ++inputArray;
        outputs += 0x60;
    }
    hkMemoryRouter* object = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (scratchBytes + 0xF) & -16;
    if (scratchBytes > object->stack.slabSize || current + size != (char*)object->stack.cur || (char*)object->stack.firstNonLifoEnd == current)
        hkLifoAllocator_slowBlockFree(object, current, size);
    else
        object->stack.cur = current;
    Struct_140c044e0_r2* r2 = (Struct_140c044e0_r2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c044e0_c2* c2 = (Struct_140c044e0_c2*)r2->streamCursor;
    void* result = r2;
    if ((char*)c2 < (char*)r2->streamEnd) {
        c2->timerName = str_Et;
        unsigned long long t2 = __rdtsc();
        c2->timeStamp = t2;
        r2->streamCursor = &c2->nextCommand;
        result = (void*)t2;
    }
    return result;
}
