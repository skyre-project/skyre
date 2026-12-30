// name: HandleTable_ReleaseHandle  // src: GUESS (confidence: medium) (locks a global table, validates generation bits, drops object ref, pushes slot onto free list)
// sub_1401c7bb0 -- release a handle: under the global table lock (DAT_1421a4278), if the 16-byte slot
// is live and its generation matches, mark it free, drop its object ref and push it on the free list.
#include "types/NiRefObject.h"
#include "mem_tag_ref20_rwlock_guards.h"
#include "global_names.h"  // global names
#include "types/Struct_BSPointerHandleManager_5_HandleEntries_el.h"

namespace {
// Struct_1401c7bb0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c7bb0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7bb0_unk08) == 0xC, "Struct_1401c7bb0_unk08 layout");
}

namespace {
// Struct_1401c7bb0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c7bb0_slot {
    unsigned char _pad_0[0x8];
    char* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7bb0_slot) == 0x10, "Struct_1401c7bb0_slot layout");
}
extern "C" char DAT_1421a4278[];
extern "C" unsigned DAT_1421a4270;
extern "C" unsigned DAT_1421a426c;
extern "C" char DAT_1421a4280[];
namespace {
// RAII write lock on the table (BSReadWriteLock::LockForWrite / UnlockForWrite)
struct Lock {
    void* p;
    explicit Lock(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~Lock() { BSReadWriteLock_UnlockForWrite(p); }
};
}
extern "C" void sub_1401c7bb0(unsigned* handle /* src: GUESS (high) */) {
    if (*handle != 0) {
        Lock tableLock(BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (high) -- table lock held for the whole release
        unsigned slotIndex = *handle & 0xfffff;  // src: GUESS (high) -- low 20 bits index the slot table
        Struct_1401c7bb0_slot* slot = (Struct_1401c7bb0_slot*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)slotIndex];  // src: GUESS (medium)
        unsigned slotWord = ((unsigned*)slot)[0];  // src: GUESS (medium)
        // live bit (bit 26) must be set and the generation bits must match the handle
        if (((slotWord >> 0x1a) & 1) != 0 && (slotWord & 0x3f00000) == (*handle & 0x3f00000)) {
            ((unsigned*)slot)[0] = slotWord & 0xfbffffffu;
            ((Struct_1401c7bb0_unk08*)slot->refObject)->refCount &= 0x3ff;
            NiRefObject* obj = (NiRefObject*)slot->refObject;  // src: GUESS (medium)
            if (obj != 0) {
                slot->refObject = 0;
                // drop the object's ref count; release it when the low 10 bits reach zero
                if ((((unsigned)_InterlockedExchangeAdd((long*)&obj->_refCount, -1) - 1) & 0x3ff) == 0)
                    obj->DeleteThis();
            }
            if (g_BSPointerHandleManager_GetHandle_int_2 == 0xffffffffu) {
                g_BSPointerHandleManager_GetHandle_int = slotIndex;
            } else {
                // link the new slot in front of the current free-list head
                unsigned* prevHead = (unsigned*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (medium)
                *prevHead &= 0xfff00000u;
                *prevHead |= slotIndex & 0xfffff;
            }
            ((unsigned*)slot)[0] &= 0xfff00000u;
            ((unsigned*)slot)[0] |= slotIndex & 0xfffff;
            g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
        }
    }
}
