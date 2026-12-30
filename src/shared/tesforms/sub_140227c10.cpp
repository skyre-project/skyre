// name: BSPointerHandleManager<BSUntypedPointerHandle<21,5> >::KillSDM  // src: FO4_PDB (?KillSDM@?$BSPointerHandleManager@V?$BSUntypedPointerHandle@$0BF@$04@@@@SAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.1, 13.5 above the next one)
#include <intrin.h>
// sub_140227c10: lock-guarded scan of 1M 16-byte slots, releasing flagged entries onto a free list.
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140227c10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140227c10_p {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140227c10_p) == 0xC, "Struct_140227c10_p layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" unsigned DAT_1421a4270;
extern "C" unsigned DAT_1421a426c;

namespace {
struct Ent {
    unsigned f;
    unsigned g;
    volatile long* p;
};
struct LockGuard {
    LockGuard() { BSReadWriteLock_LockForWrite(BSPointerHandleManager_5_HandleManagerLock); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(BSPointerHandleManager_5_HandleManagerLock); }
};
}

extern "C" void sub_140227c10(void) {
    LockGuard guard;  // src: GUESS (high) RAII lock over DAT_1421a4278
    Ent* slot = (Ent*)BSPointerHandleManager_5_HandleEntries;  // src: GUESS (medium) current slot in the table
    unsigned idx = 0;  // src: GUESS (medium) slot index, 0..0xFFFFF
    for (; idx < 0x100000; ++idx) {
        if ((slot->f & 0x4000000u) != 0) {
            // Clear the low 10 bits of the referenced object's counter field.
            ((Struct_140227c10_p*)slot->p)->refCount &= 0x3ffu;
            NiRefObject* obj = (NiRefObject*)slot->p;  // src: GUESS (medium) refcounted object
            if (obj) {
                slot->p = 0;
                long oldRefs = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium) pre-decrement count
                if (((unsigned)(oldRefs - 1) & 0x3ffu) == 0)
                    obj->DeleteThis();
            }
            slot->f &= 0xFBFFFFFFu;
            unsigned idxBits;  // src: GUESS (medium) index packed into flag word
            if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFFu) {
                g_BSPointerHandleManager_GetHandle_int = idx;
                idxBits = idx & 0xFFFFFu;
            } else {
                // Link the previous free-list head to this slot.
                Ent* prevSlot = (Ent*)BSPointerHandleManager_5_HandleEntries + g_BSPointerHandleManager_GetHandle_int_2;  // src: GUESS (medium) previous list head
                idxBits = idx & 0xFFFFFu;
                prevSlot->f &= 0xFFF00000u;
                prevSlot->f |= idxBits;
            }
            slot->f &= 0xFFF00000u;
            slot->f |= idxBits;
            g_BSPointerHandleManager_GetHandle_int_2 = idx;
        }
        slot += 1;
    }
}
