// name: HavokThread_QuitMemory_1410a1140  // src: GUESS (confidence: medium) (hands the memory router at +0x1C0 back with hkMemorySystem::threadQuit, under the lock DAT_1433387d0)
// Ends a thread's use of Havok's memory system, if it was started. Only that thread itself also has its current memory
// router cleared.
#include "bs_spin_lock.h"
#include "types/hkMemorySystem.h"
#include "global_names.h"  // global names

namespace {
struct HavokThread {
    char unk000[0x1C0];
    char memoryRouter[0x78];            // 1C0  hkMemoryRouter
    unsigned memoryFlags;               // 238
    char unk23C[0x10];
    unsigned threadID;                  // 24C
    bool hasMemory;                     // 250
};
static_assert(offsetof(HavokThread, memoryFlags) == 0x238, "HavokThread layout");
static_assert(offsetof(HavokThread, hasMemory) == 0x250, "HavokThread layout");

using ThreadQuit = void(hkMemorySystem* self, void* memoryRouter, unsigned flags);
}

extern "C" clib::BSSpinLock DAT_1433387d0;
extern "C" hkMemorySystem* hkMemorySystem_getInstance();  // 140abfb50: hkMemorySystem::getInstance
extern "C" void hkBaseSystem_quitThread();  // 140ab3a40: clears the calling thread's memory router

extern "C" void sub_1410a1140(HavokThread* self) {
    if (!self->hasMemory)
        return;

    spinlock::Lock(&g_HavokThread_dtor_data);
    if (GetCurrentThreadId() == self->threadID)
        hkBaseSystem_quitThread();
    hkMemorySystem* memory = hkMemorySystem_getInstance();
    auto threadQuit = (ThreadQuit*)(*(const hkMemorySystem_vtbl* const*)memory)->threadQuit;
    threadQuit(memory, self->memoryRouter, self->memoryFlags);
    spinlock::Unlock(&g_HavokThread_dtor_data);

    self->hasMemory = false;
}
