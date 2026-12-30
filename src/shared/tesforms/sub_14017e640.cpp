// name: CreateRefHandle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14017e640 -- resolve or allocate the BSHandle for the object param_2; returns the handle id
// in *param_1. Allocates from the global free list (DAT_1421a426c) under a lock when needed.
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017e640_DAT_1421a4288_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017e640_DAT_1421a4288_el {
    unsigned char handleRef[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14017e640_DAT_1421a4288_el) == 0x10, "Struct_14017e640_DAT_1421a4288_el layout");
}

extern "C" unsigned DAT_1421a4280[];  // handle table (stride 4 uints = 0x10 bytes)
extern "C" char DAT_1421a4288[];  // per-entry data payload (same table, +8)
extern "C" unsigned DAT_1421a426c;  // free-list head
extern "C" unsigned DAT_1421a4270;
extern "C" char DAT_1421a4278[];  // lock
extern "C" unsigned DAT_14219e55c;

extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* NiPointer_BSHandleRefObject_assign(void*, void*);  // 14017bdc0

extern "C" unsigned* sub_14017e640(unsigned* outHandle /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */) {
    try {
        *outHandle = 0;
        if (refr != nullptr) {
            unsigned handle = 0;  // src: GUESS (medium) current handle id, 0 if none
            if ((refr->_refCount >> 10 & 1) != 0) {
                handle = refr->_refCount >> 0xb;
                handle = (BSPointerHandleManager_5_HandleEntries[(unsigned long long)handle * 4] & 0x3f00000) | handle;
            }
            *outHandle = handle;
            if (handle == BSUntypedPointerHandle_16_10_hNull) {
                // lock guards the handle table while a free entry is claimed
                BSReadWriteLock_LockForWrite(&BSPointerHandleManager_5_HandleManagerLock);
                handle = 0;
                if ((refr->_refCount >> 10 & 1) != 0) {
                    handle = refr->_refCount >> 0xb;
                    handle = (BSPointerHandleManager_5_HandleEntries[(unsigned long long)handle * 4] & 0x3f00000) | handle;
                }
                *outHandle = handle;
                if (handle == BSUntypedPointerHandle_16_10_hNull) {
                    if (g_BSPointerHandleManager_GetHandle_int == 0xffffffff) {
                        *outHandle = 0;
                    } else {
                        u64 entry = g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (medium) free-list entry index [retyped entry -> u64: GUESS (confidence: low), read off the code]
                        unsigned gen = (BSPointerHandleManager_5_HandleEntries[entry * 4] + 0x100000) & 0x3f00000;  // src: GUESS (medium) generation bits
                        BSPointerHandleManager_5_HandleEntries[entry * 4] = gen | (BSPointerHandleManager_5_HandleEntries[entry * 4] & 0xfc0fffff) | 0x4000000;
                        *outHandle = g_BSPointerHandleManager_GetHandle_int | gen;
                        NiPointer_BSHandleRefObject_assign(((Struct_14017e640_DAT_1421a4288_el*)g_pBSHandleRefObject)[entry].handleRef, (void*)((long long)refr + 0x20));
                        unsigned idx = g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (medium) handle index stored in refCount
                        refr->_refCount = refr->_refCount & 0x3ff;
                        refr->_refCount = refr->_refCount | idx << 0xb | 0x400;
                        bool last = (BSPointerHandleManager_5_HandleEntries[(unsigned long long)g_BSPointerHandleManager_GetHandle_int * 4] & 0xfffff) == g_BSPointerHandleManager_GetHandle_int;  // src: GUESS (medium) free list ends here
                        g_BSPointerHandleManager_GetHandle_int = BSPointerHandleManager_5_HandleEntries[(unsigned long long)g_BSPointerHandleManager_GetHandle_int * 4] & 0xfffff;
                        if (last) {
                            g_BSPointerHandleManager_GetHandle_int = 0xffffffff;
                            g_BSPointerHandleManager_GetHandle_int_2 = 0xffffffff;
                        }
                    }
                }
                BSReadWriteLock_UnlockForWrite(&BSPointerHandleManager_5_HandleManagerLock);
            }
        }
        return outHandle;  // src: GUESS (low)
    } catch (...) { throw; }
}
