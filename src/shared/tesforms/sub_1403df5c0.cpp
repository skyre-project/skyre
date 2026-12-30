// name: BSPointerHandleManagerInterface<TESObjectREFR,HandleManager>::Destroy  // src: FO4_PDB (?Destroy@?$BSPointerHandleManagerInterface@VTESObjectREFR@@VHandleManager@@@@SAXAEAV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_BSPointerHandleManager_5_HandleEntries_el.h"

namespace {
// Struct_1403df5c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403df5c0_entry {
    unsigned char _pad_0[0x8];
    unsigned char refObject[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403df5c0_entry) == 0x10, "Struct_1403df5c0_entry layout");
}

namespace {
// Struct_1403df5c0_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403df5c0_prevEntry {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1403df5c0_prevEntry) == 0x8, "Struct_1403df5c0_prevEntry layout");
}

// sub_1403df5c0: release handle slot a1 (lock, drop refcounted ref, relink table entry into free list, unlock)
// sub_140ce32d0 = BSReadWriteLock::LockForWrite, sub_140ce3520 = BSReadWriteLock::UnlockForWrite (per known names)
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" unsigned int DAT_1421a4270;
extern "C" unsigned int DAT_1421a426c;

namespace {
struct LockGuard {
    char* lock;
    LockGuard(char* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(lock); }
};
}

extern "C" void sub_1403df5c0(unsigned int* handle /* src: GUESS (medium) */) {
    if (*handle) {
        LockGuard lockGuard(BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (medium) holds table lock until return
        unsigned int slotIndex = *handle & 0xFFFFF;  // src: GUESS (medium) low 20 bits of handle
        Struct_1403df5c0_entry* entry = (Struct_1403df5c0_entry*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)slotIndex];  // src: GUESS (medium) 16-byte table entry
        unsigned int* entryFlags = (unsigned int*)entry;  // src: GUESS (medium) flags word of entry
        if ((*entryFlags & 0x4000000) != 0 && (*entryFlags & 0x3F00000) == (*handle & 0x3F00000)) {
            void** objRef = (void**)&entry->refObject;  // src: GUESS (medium) refcounted object pointer
            ((NiRefObject*)(*objRef))->_refCount &= 0x3FFu;
            NiRefObject* refObj = (NiRefObject*)*objRef;  // src: GUESS (medium) object referenced by entry
            if (refObj) {
                *objRef = 0;
                // last reference released: call object's release slot
                if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0)
                    refObj->DeleteThis();
            }
            *entryFlags &= ~0x4000000u;
            unsigned int linkIndex;  // src: GUESS (medium) index written into entry's free-list link
            if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFFu) {
                g_BSPointerHandleManager_GetHandle_int = slotIndex;
                linkIndex = slotIndex & 0xFFFFF;
            } else {
                Struct_1403df5c0_prevEntry* prevEntry = (Struct_1403df5c0_prevEntry*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (medium) previous free-list tail
                linkIndex = slotIndex & 0xFFFFF;
                prevEntry->handleBits &= 0xFFF00000;
                prevEntry->handleBits |= slotIndex & 0xFFFFF;
            }
            *entryFlags &= 0xFFF00000;
            *entryFlags |= linkIndex;
            g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
        }
        *handle = 0;
    }
}
