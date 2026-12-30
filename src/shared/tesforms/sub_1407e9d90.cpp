// name: TESObjectREFR::GetOrCreateRefHandle  // src: GUESS (confidence: medium) (decodes handle from object's word; if null, locks table, takes free slot, binds object pointer)
// sub_1407e9d90 -- handle-table acquire: decode the handle stored in the object's +0x28 word,
// and if it matches the null handle, lock the table, take a fresh slot from the free list and
// bind the object's +0x20 pointer into it.
#include "types/TESObjectREFR.h"
#include "tag_ref28_spin_release.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407e9d90_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e9d90_a1 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
};
}
extern "C" int DAT_14219e55c;
extern "C" int DAT_1421a426c;
extern "C" int DAT_1421a4270;
extern "C" unsigned DAT_1421a4280[];
extern "C" char DAT_1421a4278[];
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* NiPointer_BSHandleRefObject_assign(void*, void*);  // 14017bdc0

namespace {
struct TableLock {
    void* p;
    __forceinline TableLock(void* x /* src: GUESS (low) */) : p(x) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~TableLock() { BSReadWriteLock_UnlockForWrite(p); }
};
}

// Extracts the slot index (bit 11+) and generation bits from a packed handle word.
static __forceinline unsigned decode(unsigned w /* src: GUESS (high) */) {
    unsigned r = 0;  // src: GUESS (medium)
    if ((w >> 10) & 1) {
        unsigned i = w >> 11;  // src: GUESS (medium)
        r = (BSPointerHandleManager_5_HandleEntries[4 * i] & 0x3F00000u) | i;
    }
    return r;
}

extern "C" unsigned* sub_1407e9d90(unsigned* outHandle /* src: GUESS (high) */, TESObjectREFR* obj /* src: GUESS (high) */) {
    *outHandle = 0;
    if (obj) {
        unsigned handle = decode(obj->_refCount);  // src: GUESS (medium)
        *outHandle = handle;
        if (handle == (unsigned)BSUntypedPointerHandle_16_10_hNull) {
            TableLock lk(BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (medium)
            handle = decode(obj->_refCount);
            *outHandle = handle;
            if (handle == (unsigned)BSUntypedPointerHandle_16_10_hNull) {
                if (g_BSPointerHandleManager_GetHandle_int == -1) {
                    *outHandle = 0;
                } else {
                    u64 freeSlot = (unsigned)g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (medium) [retyped freeSlot -> u64: GUESS (confidence: low), read off the code]
                    unsigned oldWord = BSPointerHandleManager_5_HandleEntries[freeSlot * 4];  // src: GUESS (medium)
                    unsigned newWord = (oldWord & 0xFC0FFFFFu) | ((oldWord + 0x100000u) & 0x3F00000u) | 0x4000000u;  // src: GUESS (low)
                    BSPointerHandleManager_5_HandleEntries[freeSlot * 4] = newWord;
                    *outHandle = (newWord & 0x3F00000u) | (unsigned)g_BSPointerHandleManager_GetHandle_int;
                    ::NiPointer_BSHandleRefObject_assign(&BSPointerHandleManager_5_HandleEntries[freeSlot * 4 + 2], &(((Struct_1407e9d90_a1*)obj)->handleRefObject));
                    obj->_refCount &= 0x3FFu;
                    obj->_refCount |= ((unsigned)g_BSPointerHandleManager_GetHandle_int << 11) | 0x400u;
                    unsigned nextFree = BSPointerHandleManager_5_HandleEntries[4 * (unsigned)g_BSPointerHandleManager_GetHandle_int] & 0xFFFFFu;  // src: GUESS (medium)
                    if (nextFree == (unsigned)g_BSPointerHandleManager_GetHandle_int) {
                        g_BSPointerHandleManager_GetHandle_int = -1;
                        g_BSPointerHandleManager_GetHandle_int_2 = -1;
                    } else {
                        g_BSPointerHandleManager_GetHandle_int = nextFree;
                    }
                }
            }
        }
    }
    return outHandle;  // src: GUESS (low)
}
