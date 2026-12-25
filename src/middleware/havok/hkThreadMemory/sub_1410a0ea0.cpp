// name: HavokThread::~HavokThread  // src: GUESS (confidence: medium) (sub_1410a1140 for a thread that still uses the memory system, then the destructors of the members)
// Destroys what a thread has for Havok. If it still uses Havok's memory system, that ends first; only the thread itself also has
// its current memory router cleared.
#include "bs_spin_lock.h"
#include "types/_nested.h"
#include "types/hkMemorySystem.h"
#include "types/hkThreadMemory.h"
#include "global_names.h"  // global names

namespace {
struct HavokThread {
    char unk000[8];                     // 000
    hkThreadMemory blocks;              // 008
    char memoryRouter[0x78];            // 1C0  hkMemoryRouter
    unsigned memoryFlags;               // 238
    unsigned unk23C;                    // 23C
    clib::BSFixedString name;           // 240
    unsigned unk248;                    // 248
    unsigned threadID;                  // 24C
    bool hasMemory;                     // 250
};
static_assert(offsetof(HavokThread, memoryRouter) == 0x1C0 && offsetof(HavokThread, name) == 0x240, "HavokThread layout");
static_assert(offsetof(HavokThread, hasMemory) == 0x250, "HavokThread layout");

using ThreadQuit = void(hkMemorySystem* self, void* memoryRouter, unsigned flags);
}  // namespace

extern "C" clib::BSSpinLock DAT_1433387d0;
extern "C" const char DAT_141a8ad68[];  // vtable of hkThreadMemory
extern "C" hkMemorySystem* hkMemorySystem_getInstance();  // 140abfb50: hkMemorySystem::getInstance
extern "C" void hkBaseSystem_quitThread();  // 140ab3a40: clears the calling thread's memory router
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100: BSFixedString::Release
extern "C" void hkMemoryAllocator_dtor_aa700(void* object);  // 140aaa700: the destructor of a base class; does nothing

extern "C" void sub_1410a0ea0(HavokThread* self) {
    if (self->hasMemory) {
        spinlock::Lock(&g_HavokThread_dtor_data);
        if (GetCurrentThreadId() == self->threadID)
            hkBaseSystem_quitThread();
        hkMemorySystem* memory = hkMemorySystem_getInstance();
        auto threadQuit = (ThreadQuit*)(*(const hkMemorySystem_vtbl* const*)memory)->threadQuit;
        threadQuit(memory, self->memoryRouter, self->memoryFlags);
        spinlock::Unlock(&g_HavokThread_dtor_data);
        self->hasMemory = false;
    }

    BSFixedString_Release(&self->name);
    hkMemoryAllocator_dtor_aa700(self->memoryRouter);
    *(const void**)&self->blocks = hkThreadMemory_vftable;
    self->blocks.hkThreadMemory::releaseCachedMemory();
    hkMemoryAllocator_dtor_aa700(&self->blocks);
}
