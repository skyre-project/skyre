// name: hkJobQueue::~hkJobQueue  // src: FO4_PDB (hkJobQueue::~hkJobQueue, obj order: same position between paired neighbours, sim 0.80)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf86f0: teardown of a critical-section-guarded object (array release via TLS allocator, then DeleteCriticalSection)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf86f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf86f0_v2 {
    unsigned char _pad_0[0x2B0];
    unsigned char entriesEnd[0x8];  // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf86f0_v2) == 0x2B8, "Struct_140bf86f0_v2 layout");
}

namespace {
// Struct_140bf86f0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf86f0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf86f0_DAT_1420bce08) == 0x28, "Struct_140bf86f0_DAT_1420bce08 layout");
}

namespace {
// Struct_140bf86f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf86f0_a1 {
    unsigned char _pad_0[0x28];
    void* jobQueueState;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x48];
    unsigned char hwSetup;  // 78  src: GUESS (medium)
    unsigned char _pad_79[0x1F];
    char hasSemaphores;  // 98  src: GUESS (low)
    unsigned char _pad_99[0x7];
    unsigned char semaphores;  // A0  src: GUESS (medium)
    unsigned char _pad_A1[0x27];
    int semaphoreCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x344];
    void* jobEntries;                       // 410  src: GUESS (low)
    int jobEntryCount;                         // 418  src: GUESS (low)
    int jobCapacityAndFlags;                         // 41C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf86f0_a1) == 0x420, "Struct_140bf86f0_a1 layout");
}
extern "C" void sub_140c03c00(char* a);
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_releaseMemory(char* a);  // 140bfa030
extern "C" void hkJobQueueHwSetup_dtor(char* a);  // 140bfa080
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) void DeleteCriticalSection(void*);
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;

extern "C" void sub_140bf86f0(Struct_140bf86f0_a1* self) {
    Struct_140bf86f0_v2* unk28 = (Struct_140bf86f0_v2*)self->jobQueueState;
    if (unk28) {
        long long remaining = 0x1a;
        char* unk2B0 = (char*)&unk28->entriesEnd;
        do {
            unk2B0 -= 0x18;
            --remaining;
            hkQueue_hkJobQueue_JobQueueEntry_releaseMemory(unk2B0);
        } while (remaining);
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* obj = tls[11];
        ((hkMemoryAllocator*)obj)->blockFree(unk28, 0x2b0u);
    }
    if (self->hasSemaphores) {
        int index = 0;
        if (self->semaphoreCount > 0) {
            char** unkA0 = (char**)&self->semaphores;
            do {
                char* semaphore = *unkA0;
                if (semaphore) {
                    sub_140c03c00(semaphore);
                    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    void* obj = tls[11];
                    ((hkMemoryAllocator*)obj)->blockFree(semaphore, 8u);
                }
                ++index;
                ++unkA0;
            } while (index < self->semaphoreCount);
        }
    }
    int unk41C = self->jobCapacityAndFlags;
    self->jobEntryCount = 0;
    if (unk41C >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140bf86f0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            self->jobEntries,
            12u * ((unsigned int)unk41C & 0x3fffffffu));
    }
    self->jobEntries = 0;
    self->jobCapacityAndFlags = 0x80000000u;
    hkJobQueueHwSetup_dtor((char*)&self->hwSetup);
    DeleteCriticalSection(self);
}
