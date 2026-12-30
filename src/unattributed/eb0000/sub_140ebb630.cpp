// name: ShutdownWorkerSlots  // src: GUESS (confidence: medium) (releases per-slot semaphores and two fixed semaphores, then tears down each slot, which reads as a p)
// Releases per-slot semaphores once, releases two fixed semaphores, then tears down each slot via sub_140ce4190.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140195980_unkB0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140195980_unkB0_el {
    unsigned char unk00[0xA78];  // 00
};
}

namespace {
// Struct_140ebb630_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb630_slot {
    unsigned char _pad_0[0xA50];
    void* semaphore;  // A50  src: GUESS (medium)
    unsigned char _pad_A58[0x1C];
    char isSignaled;  // A74  src: GUESS (medium)
    unsigned char _pad_A75[0x3];
};
static_assert(sizeof(Struct_140ebb630_slot) == 0xA78, "Struct_140ebb630_slot layout");
}

extern "C" char DAT_1433018d0[];
extern "C" unsigned int DAT_14330188c;
extern "C" void* DAT_1433018c8;
extern "C" void* DAT_1433187e8;
extern "C" void BSThread_Close(void* p);  // 140ce4190

extern "C" void sub_140ebb630() {
    unsigned int teardownIndex = 0;  // src: GUESS (medium)
    unsigned int slotIndex;  // src: GUESS (medium)
    for (slotIndex = 0; slotIndex < g_InitJobThreads_int; ++slotIndex) {
        Struct_140ebb630_slot* slot = (Struct_140ebb630_slot*)&((Struct_140195980_unkB0_el*)g_BSJobs_JobThread)[(unsigned long long)slotIndex];  // src: GUESS (medium)
        // Wake each slot's waiter once; the flag at +0xa74 prevents a second release.
        if (!slot->isSignaled) {
            slot->isSignaled = 1;
            ReleaseSemaphore(*(HANDLE*)slot->semaphore, 1, nullptr);
        }
    }
    ReleaseSemaphore(g_InitGlobalSemaphore_data, 6, nullptr);
    ReleaseSemaphore(g_StaticInit_CreateSemaphoreAndRegisterAtexit_data, 0x1A, nullptr);
    if (g_InitJobThreads_int) {
        do {
            BSThread_Close((char*)&((Struct_140195980_unkB0_el*)g_BSJobs_JobThread)[(unsigned long long)teardownIndex]);
            teardownIndex++;
        } while (teardownIndex < g_InitJobThreads_int);
    }
}
