// name: hkCpuAabbTreeAabbJob  // src: LE_MAP (?hkCpuAabbTreeAabbJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuAabbTreeAabb")
// Profiler-zone wrapper: TLS zone stamp, per-element callee loop over 0x40-byte records, zone stamp, tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141126170_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141126170_rec {
    unsigned char _pad_0[0x20];
    unsigned int remainCapacity;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned long long keyBase;           // 28  src: GUESS (low)
    int hitCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
};
static_assert(sizeof(Struct_141126170_rec) == 0x40, "Struct_141126170_rec layout");
}

namespace {
// Struct_141126170_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126170_a2 {
    unsigned char _pad_0[0x30];
    void* aabbTree;                        // 30  src: GUESS (medium)
    void* otherAabbTree;                        // 38  src: GUESS (low)
    void* kdTree;                        // 40  src: GUESS (medium)
    void* commands;                        // 48  src: GUESS (medium)
    int count;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141126170_a2) == 0x58, "Struct_141126170_a2 layout");
}

namespace {
// Struct_141126170_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126170_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141126170_cur) == 0x18, "Struct_141126170_cur layout");
}

namespace {
// Struct_141126170_cur2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126170_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141126170_cur2) == 0x18, "Struct_141126170_cur2 layout");
}

namespace {
// Struct_141126170_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126170_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141126170_tls) == 0x20, "Struct_141126170_tls layout");
}

namespace {
// Struct_141126170_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126170_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141126170_tls2) == 0x20, "Struct_141126170_tls2 layout");
}

extern "C" DWORD DAT_14325a8e0;
extern "C" char DAT_141a987c8[];
extern "C" char DAT_1419c09c0[];

extern "C" int hkAabbTree_queryAabb_CopyToBuffer(void* obj, char* rec, void* pv, unsigned n);  // 14113bdc0
extern "C" int hkAabbTree_queryAabb_3b8a0(void* obj, char* rec, void* pv, unsigned n);  // 14113b8a0
extern "C" int hkKdTreeAabbQueryUtils_queryAabbIterative(void* obj, char* rec, void* pv, unsigned n);  // 14115aab0
extern "C" int hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

struct Opaque_141126170_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141126170(Opaque_141126170_a1* lpCriticalSection /* src: GUESS (medium) */, Struct_141126170_a2* aabbJob /* src: GUESS (medium) */) {
    Struct_141126170_tls* tls = (Struct_141126170_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141126170_cur* cur = (Struct_141126170_cur*)tls->streamCurrent;
    if ((unsigned long long)cur < tls->streamEnd) {
        cur->name = str_TtCpuAabbTreeAabb;
        cur->timestamp = __rdtsc();
        tls->streamCurrent = (unsigned long long)&cur->nextCommand;
    }
    int count = aabbJob->count;
    Struct_141126170_rec* rec = (Struct_141126170_rec*)aabbJob->commands;
    if (count > 0) {
        unsigned n = count;
        do {
            unsigned long long keyBase = rec->keyBase;
            unsigned remainCap = rec->remainCapacity;
            rec->hitCount = 0;
            void* c0 = aabbJob->aabbTree;
            unsigned long long cursorKey = keyBase;
            if (c0) {
                int r = hkAabbTree_queryAabb_CopyToBuffer(c0, (char*)rec, &cursorKey, remainCap);
                rec->hitCount += r;
                remainCap -= (unsigned)r;
            }
            void* c1 = aabbJob->otherAabbTree;
            if (c1) {
                int r = hkAabbTree_queryAabb_3b8a0(c1, (char*)rec, &cursorKey, remainCap);
                rec->hitCount += r;
                remainCap -= (unsigned)r;
            }
            void* c2 = aabbJob->kdTree;
            if (c2)
                rec->hitCount += hkKdTreeAabbQueryUtils_queryAabbIterative(c2, (char*)rec, &cursorKey, remainCap);
            ++rec;
            --n;
        } while (n);
    }
    Struct_141126170_tls2* tls2 = (Struct_141126170_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141126170_cur2* cur2 = (Struct_141126170_cur2*)tls2->streamCurrent;
    if ((unsigned long long)cur2 < tls2->streamEnd) {
        cur2->name = str_Et;
        cur2->timestamp = __rdtsc();
        tls2->streamCurrent = (unsigned long long)&cur2->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, aabbJob, aabbJob, 0);
}
