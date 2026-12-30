// name: ReleaseHandleAndRemoveAt  // src: GUESS (confidence: low) (frees a handle-table entry via generation-checked free list, then memmove-shrinks the array at index)
// sub_1407e39d0: releases handle at index in array and removes the slot via swap-from-end
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407e39d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e39d0_obj {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407e39d0_obj) == 0x10, "Struct_1407e39d0_obj layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" uint32_t DAT_1421a426c;
extern "C" uint32_t DAT_1421a4270;
extern "C" volatile unsigned long DAT_1421a4278;
extern "C" uint32_t DAT_1421a4280[];

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: BSReadWriteLock::UnlockForWrite

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) : lock(l) {
        BSReadWriteLock_LockForWrite((void*)l);
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};

struct HandleEntry {
    uint32_t flags;
    uint32_t pad04;
    void* ptr;
};

struct HandleArray {
    void* pad00;
    uint32_t* data;
    uint64_t pad10;
    uint32_t size;
};
}  // namespace

extern "C" void sub_1407e39d0(HandleArray* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    TagScope tag(0x60);  // src: GUESS (low) scope object that tags allocations for this call

    uint32_t* slot = &table->data[index];  // src: GUESS (medium) pointer to the handle word at index
    if (*slot != 0) {
        LockGuard guard(&BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (medium) holds the handle-table write lock
        uint32_t val = *slot;  // src: GUESS (medium) raw handle value
        uint32_t idx = val & 0xFFFFF;  // src: GUESS (medium) entry index packed in low 20 bits
        uint32_t seq = val & 0x3F00000;  // src: GUESS (medium) generation bits packed in bits 20-25
        HandleEntry* entry = (HandleEntry*)&BSPointerHandleManager_5_HandleEntries[idx * 4];  // src: GUESS (medium) table entry for idx
        uint32_t eflags = entry->flags;  // src: GUESS (medium) entry flags snapshot
        if (_bittest((const long*)&eflags, 26) && (eflags & 0x3F00000) == seq) {  // generation check
            Struct_1407e39d0_obj* obj = (Struct_1407e39d0_obj*)entry->ptr;  // src: GUESS (low) referenced object
            obj->refCount &= 0x3FFu;
            volatile long* rcObj = (volatile long*)entry->ptr;  // src: GUESS (medium) refcounted object
            if (rcObj != nullptr) {
                entry->ptr = nullptr;
                long prev = _InterlockedExchangeAdd(rcObj + 2, -1);  // src: GUESS (medium) refcount value before decrement
                if (((prev - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)rcObj)->DeleteThis();  // release when last ref drops
                }
            }
            entry->flags &= 0xFBFFFFFFu;
            uint32_t maskedIdx = idx & 0xFFFFF;  // src: GUESS (medium) index masked for the free-list link
            if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFF) {
                g_BSPointerHandleManager_GetHandle_int = idx;  // free list was empty: this becomes the head
            } else {
                uint32_t* prevEntry = &BSPointerHandleManager_5_HandleEntries[g_BSPointerHandleManager_GetHandle_int_2 * 4];  // src: GUESS (medium) previous free-list tail
                *prevEntry = (*prevEntry & 0xFFF00000u) | maskedIdx;
            }
            entry->flags = (entry->flags & 0xFFF00000u) | maskedIdx;
            g_BSPointerHandleManager_GetHandle_int_2 = idx;
        }
        *slot = 0;
    }

    uint32_t curSize = table->size;  // src: GUESS (medium) element count before removal
    uint32_t rem = curSize - index - 1;  // src: GUESS (medium) elements after index
    uint32_t count = 1;  // src: GUESS (medium) number of elements moved
    if (rem < 1) {
        count = rem;
    }
    BSTArrayBase_MoveItems(&table->size, table->data, index, curSize - count, count, 4);
    --table->size;
}
