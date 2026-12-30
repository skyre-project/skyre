// name: hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.467, 3 matched callees agree; declared void hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock(hkpProcessCollisionOutput const &,hkpAgentNnEntry const &,hkCriticalSection *))
// sub_1410dbcb0: adds a TOI event to the multithreaded simulation TOI event queue
#include "types/hkpWorld.h"
#include "types/hkpMultiThreadedSimulation.h"
#include "types/hkError.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/HavokNarrowPhaseJob.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410dbcb0_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dbcb0_table {
    unsigned char _pad_0[0x2764];
    unsigned char useSimpleToi;  // 2764  src: GUESS (medium)
};
}

namespace {
// Struct_1410dbcb0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dbcb0_a2 {
    unsigned char _pad_0[0x3020];
    unsigned char contactNormal[0x30];        // 3020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk3050[0x10];        // 3050  src: SHAPE (embedded object: address only)
    unsigned char unk3060[0x8];         // 3060  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410dbcb0_a2) == 0x3068, "Struct_1410dbcb0_a2 layout");
}

namespace {
// Struct_1410dbcb0_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbcb0_c0 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbcb0_c0) == 0x21, "Struct_1410dbcb0_c0 layout");
}

namespace {
// Struct_1410dbcb0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbcb0_c1 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbcb0_c1) == 0x21, "Struct_1410dbcb0_c1 layout");
}

namespace {
// Struct_1410dbcb0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbcb0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410dbcb0_cur) == 0x18, "Struct_1410dbcb0_cur layout");
}

namespace {
// Struct_1410dbcb0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbcb0_cur2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410dbcb0_cur2) == 0x18, "Struct_1410dbcb0_cur2 layout");
}

namespace {
// Struct_1410dbcb0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dbcb0_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1410dbcb0_a3) == 0x28, "Struct_1410dbcb0_a3 layout");
}

namespace {
// Struct_1410dbcb0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dbcb0_dst {
    unsigned int time;                 // 00  src: GUESS (medium)
    unsigned int separatingVelocity;                 // 04  src: GUESS (medium)
    unsigned char useSimpleToi;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* entityA;                        // 10  src: GUESS (medium)
    void* entityB;                        // 18  src: GUESS (medium)
    unsigned long long contactHandler;           // 20  src: GUESS (medium)
    float unk28;                        // 28
    unsigned char _pad_2C[0xC];
    float unk38;  // 38
    unsigned char _pad_3C[0xC];
    unsigned int firstUserData;                 // 48  src: GUESS (medium)
    unsigned int secondUserData;                 // 4C  src: GUESS (medium)
    unsigned int thirdUserData;                 // 50  src: GUESS (medium)
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0xC];
    float contactPosition;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0xC];
    float contactNormal;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1410dbcb0_dst) == 0x88, "Struct_1410dbcb0_dst layout");
}

namespace {
// Struct_1410dbcb0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dbcb0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbcb0_tls) == 0x20, "Struct_1410dbcb0_tls layout");
}

namespace {
// Struct_1410dbcb0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dbcb0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbcb0_tls2) == 0x20, "Struct_1410dbcb0_tls2 layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000

extern "C" unsigned int DAT_14325a8e0;
extern "C" void* DAT_14325a898;
extern "C" char DAT_1419c09c0[];

namespace {
struct ToiEvent {
    uint32_t f0;
    uint32_t f4;
    uint8_t f8;
    uint8_t pad9[7];
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    M128U f28;
    M128U f38;
    uint32_t f48;
    uint32_t f4c;
    uint32_t f50;
    uint32_t f54;
    uint32_t f58;
    uint32_t f5c;
    uint32_t f60;
    uint8_t pad64[12];
    M128U f70;
    M128U f80;

    __forceinline ToiEvent() : f28(_mm_setzero_ps()) {}
};
static_assert(sizeof(ToiEvent) == 0x90, "ToiEvent layout");
static_assert(offsetof(ToiEvent, f28) == 0x28, "ToiEvent layout");
static_assert(offsetof(ToiEvent, f58) == 0x58, "ToiEvent layout");
static_assert(offsetof(ToiEvent, f80) == 0x80, "ToiEvent layout");
}  // namespace

extern "C" void sub_1410dbcb0(hkpMultiThreadedSimulation* sim /* src: GUESS (medium) */, hkpProcessCollisionOutput* collisionOut /* src: GUESS (medium) */, HavokNarrowPhaseJob* narrowJob /* src: GUESS (medium) */, LPCRITICAL_SECTION critSection /* src: GUESS (medium) */) {
    Struct_1410dbcb0_tls* tls = (Struct_1410dbcb0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410dbcb0_cur* cur = (Struct_1410dbcb0_cur*)tls->writeCursor;
    if ((uint64_t)cur < tls->bufferEnd) {
        cur->timerName = "TtAgentJob.addToi";
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->writeCursor = (uint64_t)&cur->nextRecord;
    }

    EnterCriticalSection(critSection);

    int size = sim->toiEventCount;
    int cap = sim->unk4C & 0x3fffffff;
    if (size >= cap) {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 0x200);
        hkOstream_write_char_const(
            (char*)stream,
            "TOI event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue");
        void* err = hkSingleton_hkError_s_instance;
        ((hkError*)err)->message(1, 0xf0323454u, buf, "World\\Simulation\\Multithreaded\\hkpMultithreadedSimulation.cpp", 0x415);
        hkOstream_dtor_aeed0(stream);
        LeaveCriticalSection(critSection);
        return;
    }

    intptr_t idx = sim->toiEventCount;
    ToiEvent* base = (ToiEvent*)sim->unk40;
    int newSize = (int)idx + 1;
    sim->toiEventCount = newSize;
    int count = newSize - (int)idx;
    if (count > 0) {
        char* p = (char*)(base + idx) + 0x28;
        intptr_t n = count;
        do {
            if (p != (char*)0x28) {
                *(uint64_t*)p = 0;
            }
            p += 0x90;
            --n;
        } while (n != 0);
    }

    ToiEvent* arr = (ToiEvent*)sim->unk40;
    LeaveCriticalSection(critSection);

    Struct_1410dbcb0_tls2* tls2 = (Struct_1410dbcb0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410dbcb0_cur2* cur2 = (Struct_1410dbcb0_cur2*)tls2->writeCursor;
    if ((uint64_t)cur2 < tls2->bufferEnd) {
        cur2->timerName = str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timestamp = tsc2;
        tls2->writeCursor = (uint64_t)&cur2->nextRecord;
    }

    Struct_1410dbcb0_dst* dst = (Struct_1410dbcb0_dst*)(arr + idx);
    dst->time = *(uint32_t*)&collisionOut->toi.time;

    hkpWorld* world = (hkpWorld*)(void*)sim->world;
    intptr_t motionType = (intptr_t)((int8_t)narrowJob->agentType) << 6;
    char* table = (char*)world->collisionDispatcher;
    dst->useSimpleToi = *(uint8_t*)&((Struct_1410dbcb0_table*)((char*)table + motionType))->useSimpleToi;

    dst->separatingVelocity = *(uint32_t*)&collisionOut->toi.seperatingVelocity;
    _mm_store_ps(&dst->contactPosition, _mm_load_ps((const float*)&collisionOut->toi));
    _mm_store_ps(&dst->contactNormal, _mm_load_ps((const float*)((Struct_1410dbcb0_a2*)collisionOut)->contactNormal));

    Struct_1410dbcb0_c0* c0 = (Struct_1410dbcb0_c0*)narrowJob->bodyA;
    dst->entityA = (char*)c0 + (int8_t)c0->ownerOffset;

    Struct_1410dbcb0_c1* c1 = (Struct_1410dbcb0_c1*)narrowJob->bodyB;
    dst->entityB = (char*)c1 + (int8_t)c1->ownerOffset;

    _mm_storeu_ps(&dst->unk28, _mm_loadu_ps((const float*)((Struct_1410dbcb0_a2*)collisionOut)->unk3050));
    _mm_storeu_ps(&dst->unk38, _mm_loadu_ps((const float*)((Struct_1410dbcb0_a2*)collisionOut)->unk3060));

    dst->contactHandler = (unsigned long long)narrowJob->contactHandler;
    dst->firstUserData = collisionOut->toi.properties.extendedUserDatas[0];
    dst->secondUserData = collisionOut->toi.properties.extendedUserDatas[1];
    dst->thirdUserData = collisionOut->toi.properties.extendedUserDatas[2];
    dst->unk54 = collisionOut->toi.properties.extendedUserDatas[3];
    dst->unk58 = collisionOut->toi.properties.extendedUserDatas[4];
    dst->unk5C = collisionOut->toi.properties.extendedUserDatas[5];
    dst->unk60 = collisionOut->toi.properties.extendedUserDatas[6];
}
