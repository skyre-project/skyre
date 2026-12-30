// HandleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HandleManager.h
#include "types/HandleManager.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140227d10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140227d10_entry {
    unsigned char _pad_0[0x8];
    char* handleRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140227d10_entry) == 0x10, "Struct_140227d10_entry layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
namespace {
struct LockGuard {
    unsigned* l;
    LockGuard(unsigned* lock /* src: GUESS (high) */) : l(lock) { BSReadWriteLock_LockForRead(lock); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(l); }
};
}

// sub_140227d10  name: HandleManager::WarnForUndestroyedHandles  // src: FO4_PDB (?WarnForUndestroyedHandles@HandleManager@@KAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 6.2 above the next one)
// Lock-guarded sweep over 0x100000 records, invoking vslot +0x190 on flagged entries.
// static
void HandleManager::WarnForUndestroyedHandles() {
    SKD_FN(140227d10);
    LockGuard guard((unsigned*)BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (medium) lock held for the whole sweep
    Struct_140227d10_entry* entry = (Struct_140227d10_entry*)BSPointerHandleManager_5_HandleEntries;  // src: GUESS (medium) first record of the table
    u64 remaining = 0x100000;  // src: GUESS (high) record count from loop bound
    do {
        // Flag bit 0x4000000 marks entries that need the callback.
        if ((*(unsigned*)entry & 0x4000000) != 0) {
            char* payload = entry->handleRef;  // src: GUESS (medium) pointer stored in record
            void* obj = payload ? (void*)(payload - 0x20) : (void*)0;  // src: GUESS (medium) base object sits 0x20 before payload
            if (obj)
                (*(void (**)(void*))(*(char**)obj + 0x190))(obj);
        }
        ++entry;
        --remaining;
    } while (remaining);
}
