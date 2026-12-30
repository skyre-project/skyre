// name: hkCpuMoppAabbQueryJob  // src: LE_MAP (?hkCpuMoppAabbQueryJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryMoppAabbQuery")
// sub_141125490: runs MOPP AABB collision queries over a batch and chains to sub_140bf9980
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141125490_a2_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141125490_a2_3 {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
    unsigned char _pad_48[0x8];
    void* queries;                        // 50  src: GUESS (medium)
    int queryCount;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_141125490_a2_3) == 0x60, "Struct_141125490_a2_3 layout");
}

namespace {
// Struct_141125490_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141125490_a2_2 {
    unsigned char _pad_0[0x30];
    unsigned char queryOffset[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141125490_a2_2) == 0x38, "Struct_141125490_a2_2 layout");
}

namespace {
// Struct_141125490_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125490_data {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_141125490_data) == 0x8, "Struct_141125490_data layout");
}

namespace {
// Struct_141125490_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125490_entry {
    unsigned char _pad_0[0x20];
    void* results;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125490_entry) == 0x28, "Struct_141125490_entry layout");
}

namespace {
// Struct_141125490_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125490_ptr {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141125490_ptr) == 0x18, "Struct_141125490_ptr layout");
}

namespace {
// Struct_141125490_ptr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125490_ptr2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141125490_ptr2) == 0x18, "Struct_141125490_ptr2 layout");
}

namespace {
// Struct_141125490_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125490_a2 {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
    unsigned char _pad_48[0x8];
    void* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_141125490_a2) == 0x60, "Struct_141125490_a2 layout");
}

namespace {
// Struct_141125490_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125490_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125490_tls) == 0x20, "Struct_141125490_tls layout");
}

namespace {
// Struct_141125490_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125490_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125490_tls2) == 0x20, "Struct_141125490_tls2 layout");
}

struct ArrData {
    void* data;
    int size;
    unsigned int capacityAndFlags;
};

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" long long hkpMoppObbVirtualMachine_queryAabb(char* self, char* code, float* box, long long primitivesOut);  // 140b92300
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a986d0[];
extern "C" char DAT_1419c09c0[];
extern "C" void** DAT_1420bce08[];

namespace {
struct AlignedQueryCtx {
    __m128 pad0;
    __m128 field10;
    __int64 field20;
    int field28;
    int field2C;
    char field30;
};
}  // namespace

struct Opaque_141125490_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141125490(Opaque_141125490_lpCriticalSection* lpCriticalSection, Struct_141125490_a2_2* mopJob /* src: GUESS (medium) */) {
    Struct_141125490_tls* tls = (Struct_141125490_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141125490_ptr* ptr = (Struct_141125490_ptr*)tls->streamCursor;
    if ((unsigned __int64)ptr < tls->streamEnd) {
        ptr->timerName = str_TtCollQueryMoppAabbQuery;
        ptr->timeStamp = __rdtsc();
        tls->streamCursor = (unsigned long long)&ptr->nextCommand;
    }

    char rawCtx[0x50];
    AlignedQueryCtx* ctx = (AlignedQueryCtx*)(((uintptr_t)rawCtx + 0xF) & ~(uintptr_t)0xF);
    __m128 queryCenter = *(__m128*)mopJob->queryOffset;
    __int64 queryFlags = (((Struct_141125490_a2_3*)mopJob)->unk40);
    int idx = 0;
    ctx->field10 = queryCenter;
    ctx->field20 = queryFlags;
    ctx->field28 = 0x200;
    ctx->field2C = 0x200;
    ctx->field30 = 2;

    ArrData arr;
    char workBuf[80];

    if ((((Struct_141125490_a2_3*)mopJob)->queryCount) > 0) {
        __int64 offset = 0;
        do {
            Struct_141125490_entry* entry = (Struct_141125490_entry*)((char*)(((Struct_141125490_a2_3*)mopJob)->queries) + offset);
            arr.size = 0;
            arr.capacityAndFlags = 0x80000800;
            arr.data = entry->results;
            hkpMoppObbVirtualMachine_queryAabb(workBuf, (char*)ctx, (float*)entry, (long long)&arr);

            unsigned int cap = arr.capacityAndFlags;
            int sz = arr.size;
            if (sz == (int)(cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &arr, 4);
                cap = arr.capacityAndFlags;
                sz = arr.size;
            }
            Struct_141125490_data* data = (Struct_141125490_data*)arr.data;
            unsigned int* slot = &((unsigned int*)data)[sz];
            if (slot) {
                *slot = 0xFFFFFFFF;
                cap = arr.capacityAndFlags;
                data = (Struct_141125490_data*)arr.data;
            }
            arr.size = 0;
            if ((int)cap >= 0) {
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (cap & 0x3FFFFFFF) << 2);
            }
            ++idx;
            arr.data = nullptr;
            offset += 0x30;
            arr.capacityAndFlags = 0x80000000;
        } while (idx < (((Struct_141125490_a2_3*)mopJob)->queryCount));
    }

    Struct_141125490_tls2* tls2 = (Struct_141125490_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141125490_ptr2* ptr2 = (Struct_141125490_ptr2*)tls2->streamCursor;
    if ((unsigned __int64)ptr2 < tls2->streamEnd) {
        ptr2->timerName = str_Et;
        ptr2->timeStamp = __rdtsc();
        tls2->streamCursor = (unsigned long long)&ptr2->nextCommand;
    }

    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (unsigned char*)mopJob, mopJob, 0);
}
