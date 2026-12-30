// name: hkJobQueue::hkJobQueue  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 2 matched callees agree; declared hkJobQueue::hkJobQueue(hkJobQueueCinfo const &))
// sub_140bf8530: init object (critical section, TLS-backed 0x2B0 block, slot table setup)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bf8530.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf8530_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8530_v6 {
    unsigned char _pad_0[0x40];
    unsigned char jobQueueEntries[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf8530_v6) == 0x48, "Struct_140bf8530_v6 layout");
}

namespace {
// Struct_140bf8530_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8530_unk28 {
    unsigned char _pad_0[0x2C];
    unsigned int activeMask;                 // 2C  src: GUESS (low)
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140bf8530_unk28) == 0x34, "Struct_140bf8530_unk28 layout");
}

namespace {
// Struct_140bf8530_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8530_a1 {
    unsigned char _pad_0[0x168];
    unsigned char threadSlots[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bf8530_a1) == 0x170, "Struct_140bf8530_a1 layout");
}

namespace {
// Struct_140bf8530_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8530_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140bf8530_p) == 0x20, "Struct_140bf8530_p layout");
}

namespace {
// Struct_140bf8530_cinfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8530_cinfo {
    unsigned char _pad_0[0x20];
    unsigned int threadCount;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf8530_cinfo) == 0x24, "Struct_140bf8530_cinfo layout");
}

namespace {
// Struct_140bf8530_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf8530_q {
    unsigned char _pad_0[0x2C];
    unsigned int activeMask;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x4];
    char unk34;  // 34
    unsigned char _pad_35[0x3];
};
static_assert(sizeof(Struct_140bf8530_q) == 0x38, "Struct_140bf8530_q layout");
}
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" char* sub_140bf9ff0(char* a);
extern "C" void hkJobQueueHwSetup_ctor(void* p);  // 140bf84e0
extern "C" void hkJobQueueHwSetup_assign(void* p, void* q);  // 140bfa150
extern "C" void hkJobQueue_initQueueMapping(Struct_140bf8530* p);  // 140bf8be0
extern "C" void ReturnZero_f9fd0();  // 140bf9fd0
extern "C" void Return1_f9fe0();  // 140bf9fe0
extern "C" void defaultPopDispatchFunc();  // 140bf9f90
extern "C" void defaultFinishDispatchFunc();  // 140bf9fb0
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" unsigned int DAT_14326fbc8;
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Struct_140bf8530* sub_140bf8530(Struct_140bf8530* self /* src: GUESS (high) */, Struct_140bf8530_cinfo* cinfo /* name src: FO4_PDB */) {
    hkCriticalSection_ctor(self, 0);
    self->threadCount = cinfo->threadCount;
    hkJobQueueHwSetup_ctor(&self->hwSetup);
    self->unk41C = 0x80000000;
    self->customJobs = 0;
    self->unk418 = 0;
    TlsSetValue(hkThreadNumber, nullptr);
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tv->heap;
    Struct_140bf8530_v6* queueData = (Struct_140bf8530_v6*)mm->blockAlloc(0x2B0);
    if (queueData) {
        crt_memset(queueData, 0, 0x2B0);
        char* entry = (char*)&queueData->jobQueueEntries;
        int n = 0x1A;
        do {
            sub_140bf9ff0(entry);
            entry += 0x18;
            --n;
        } while (n);
    } else {
        queueData = nullptr;
    }
    self->queueData = queueData;
    self->isInitialized = 0;
    ((char*)queueData)[0x34] = 0;
    ((Struct_140bf8530_unk28*)self->queueData)->unk30 = 0;
    hkJobQueueHwSetup_assign(&self->hwSetup, cinfo);
    ((Struct_140bf8530_unk28*)self->queueData)->activeMask = 0;
    if (self->threadCount > 0) {
        int idx = 0;
        long long r9 = 0;
        Struct_140bf8530_p* p = (Struct_140bf8530_p*)((Struct_140bf8530_a1*)self)->threadSlots;
        do {
            p->unk08 = 0;
            r9 += 2;
            *(unsigned long long*)p = 0;
            p->unk10 = (void*)ReturnZero_f9fd0;
            p->unk18 = (void*)Return1_f9fe0;
            ++p;
            *(unsigned short*)(r9 + (char*)self->queueData - 2) = 0;
            Struct_140bf8530_q* q = (Struct_140bf8530_q*)self->queueData;
            unsigned int v = q->activeMask | (1u << idx);
            idx = (int)(unsigned int)(idx + 1);
            q->activeMask = v;
        } while (idx < self->threadCount);
    }
    self->semaphoreCount = 0;
    self->unk30 = (void*)defaultPopDispatchFunc;
    self->unk408 = 0;
    self->unk38 = (void*)defaultFinishDispatchFunc;
    self->semaphores = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->unkC0 = 0;
    hkJobQueue_initQueueMapping(self);
    return self;
}
