// name: BSTSingletonSDM<DeferredUpdate>::Create  // src: GUESS (confidence: high) (builds a static object with the vtable of `anonymous namespace'::DeferredUpdate by RTTI and stores its address, once)
// Creates the queue of deferred updates in its static storage, unless it is there already.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct DeferredUpdate {
    static const long kCapacity = 128;
    const void* vtbl;                   // 000
    int unk008;                         // 008
    void* items[kCapacity];             // 010
    void* unk410;                       // 410
    int unk418;                         // 418
    char unk420[8];                     // 420
    HANDLE semaphore;                   // 428
    bool unk430;                        // 430
};
static_assert(offsetof(DeferredUpdate, unk410) == 0x410, "DeferredUpdate layout");
static_assert(offsetof(DeferredUpdate, semaphore) == 0x428, "DeferredUpdate layout");
}

extern "C" const char DAT_141a05860[];  // DeferredUpdate's vtable
extern "C" DeferredUpdate* DAT_143267470;  // the instance
extern "C" DeferredUpdate DAT_143267480;  // its storage

extern "C" void sub_140bc1950() {
    if (g_pDeferredUpdate)
        return;

    DeferredUpdate& updates = g_DeferredUpdate;
    updates.unk008 = 0;
    updates.unk410 = nullptr;
    updates.unk418 = 0;
    g_pDeferredUpdate = &updates;  // the base class's constructor registers the instance
    updates.vtbl = DeferredUpdate_vftable;
    HANDLE semaphore = CreateSemaphoreA(nullptr, 0, DeferredUpdate::kCapacity, nullptr);
    g_pDeferredUpdate = &updates;  // and the factory does so again
    updates.semaphore = semaphore;
    updates.unk430 = false;
}
