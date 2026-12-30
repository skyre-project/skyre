// name: hkpConstraintProjector::project  // src: LE_MAP (?project@hkpConstraintProjector@@QBEXABV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@PAVhkpRigidBody@@M@Z, matched by unique string "TtConstraintProjector")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410a2190: TLS trace-tag write, build 0x70-byte constraint block from a1, call projector, trace tag, tail-call sub_1410a2550.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a2190_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a2190_v14 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a2190_v14) == 0x18, "Struct_1410a2190_v14 layout");
}

namespace {
// Struct_1410a2190_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a2190_v7 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a2190_v7) == 0x18, "Struct_1410a2190_v7 layout");
}

namespace {
// Struct_1410a2190_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a2190_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a2190_Value) == 0x20, "Struct_1410a2190_Value layout");
}

namespace {
// Struct_1410a2190_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a2190_v13 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a2190_v13) == 0x20, "Struct_1410a2190_v13 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a8b040[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpConstraintProjector_ctor(void* p, int z);  // 1410a20d0
extern "C" void hkpConstraintProjectorInternal_project(void* c, void* constraints, void* root, float timestep);  // 1410a2a60
extern "C" unsigned long long hkpConstraintProjectorInternal_dtor(void* c, unsigned long long hi, void* tls);  // 1410a2550

namespace {
struct Rec {
    long long p;
    int i;
    unsigned u;
};
struct Cons {
    __m128i v[4];
    Rec r[3];
};
}

struct Opaque_1410a2190_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410a2190_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1410a2190(__m128i* self, Opaque_1410a2190_a2* constraints, Opaque_1410a2190_a3* root, float timestep) {
    Struct_1410a2190_Value* Value = (Struct_1410a2190_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410a2190_v7* unk08 = (Struct_1410a2190_v7*)Value->writeCursor;
    if ((char*)unk08 < (char*)Value->bufferEnd) {
        unk08->timerName = str_TtConstraintProjector;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->writeCursor = (unsigned long long)&unk08->nextRecord;
    }
    Cons c;
    hkpConstraintProjector_ctor(&c, 0);
    __m128i x1 = self[1];
    c.v[0] = self[0];
    __m128i x2 = self[2];
    c.r[0].p = 0;
    c.v[1] = x1;
    __m128i x3 = self[3];
    c.r[0].i = 0;
    c.v[2] = x2;
    c.v[3] = x3;
    c.r[0].u = 0x80000000;
    c.r[1].p = 0;
    c.r[1].i = 0;
    c.r[1].u = 0x80000000;
    c.r[2].p = 0;
    c.r[2].i = 0;
    c.r[2].u = 0x80000000;
    hkpConstraintProjectorInternal_project(&c, constraints, root, timestep);
    Struct_1410a2190_v13* monitorStream = (Struct_1410a2190_v13*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410a2190_v14* monitorEntry = (Struct_1410a2190_v14*)monitorStream->monitorEntry;
    unsigned long long endTimeWord;
    if ((char*)monitorEntry < (char*)monitorStream->bufferEnd) {
        monitorEntry->timerName = str_Et;
        unsigned long long endTimeStamp = __rdtsc();
        endTimeWord = (endTimeStamp >> 32) << 32;
        monitorEntry->endTimeStamp = endTimeStamp;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->nextRecord;
    }
    return hkpConstraintProjectorInternal_dtor(&c, endTimeWord, monitorStream);
}
