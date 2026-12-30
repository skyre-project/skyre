// name: HandleArray::ReleaseAndRemove  // src: GUESS (confidence: medium) (releases handle at index, then shifts the element array down)
// Releases handle at index and removes element from array
#include "types/HazardHandleArray.h"
#include "types/Struct_1407ed150.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407ed620_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ed620_self {
    unsigned char _pad_0[0x4];
    unsigned int lock;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char size[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HazardHandleArray)
};
static_assert(sizeof(Struct_1407ed620_self) == 0x28, "Struct_1407ed620_self layout");
}

namespace {
// Struct_1407ed620_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ed620_obj {
    unsigned char _pad_0[0x8];
    unsigned int handleRefCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407ed620_obj) == 0x10, "Struct_1407ed620_obj layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" uint32_t DAT_1421a426c;
extern "C" uint32_t DAT_1421a4270;
extern "C" volatile unsigned long DAT_1421a4278;

namespace {
struct HandleSlot {
    uint32_t flags;
    uint32_t pad;
    void* ptr;
};
}  // namespace

extern "C" HandleSlot DAT_1421a4280[];

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile uint32_t threadId;
    volatile uint32_t lockCount;
};

struct SpinLockGuard {
    SpinLock* p;
    __forceinline SpinLockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor(&p, (void*)lock);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* lock = p;
        if (lock) {
            _mm_lfence();
            if (lock->threadId == GetCurrentThreadId()) {
                if (lock->lockCount == 1) {
                    lock->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock->lockCount);
                }
            }
        }
    }
};

struct TableLockGuard {
    volatile unsigned long* p;
    __forceinline TableLockGuard(volatile unsigned long* lock) : p(lock) {
        BSReadWriteLock_LockForWrite((void*)lock);
    }
    __forceinline ~TableLockGuard() {
        BSReadWriteLock_UnlockForWrite((char*)p);
    }
};
}  // namespace

extern "C" void sub_1407ed620(HazardHandleArray* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    Struct_1407ed150* const self_ = (Struct_1407ed150*)container;
    Struct_1407ed620_self* self = (Struct_1407ed620_self*)container;  // src: GUESS (medium)
    TagScope tag(0x5E);  // src: GUESS (low)
    SpinLockGuard guard((volatile unsigned long*)&self->lock);  // src: GUESS (low)

    // handle table entry for this index; zeroed once its slot is released
    uint32_t* handleElem = (uint32_t*)((char*)self_->unk10 + 4ULL * index);  // src: GUESS (medium)
    if (*handleElem != 0) {
        TableLockGuard tableLock(&BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (low)
        uint32_t handle = *handleElem;  // src: GUESS (medium)
        uint32_t idx = handle & 0xFFFFFu;  // src: GUESS (medium)
        HandleSlot* slot = &BSPointerHandleManager_5_HandleEntries[idx];  // src: GUESS (medium)
        uint32_t slotFlags = slot->flags;  // src: GUESS (medium)
        if ((slotFlags & 0x4000000u) != 0 && (slotFlags & 0x3F00000u) == (handle & 0x3F00000u)) {
            Struct_1407ed620_obj* obj = (Struct_1407ed620_obj*)slot->ptr;  // src: GUESS (low)
            obj->handleRefCount &= 0x3FFu;
            NiRefObject* obj2 = (NiRefObject*)slot->ptr;  // src: GUESS (medium)
            if (obj2) {
                slot->ptr = nullptr;
                // drop one reference; destroy the object when the count reaches zero
                if (((_InterlockedExchangeAdd((volatile long*)&obj2->_refCount, -1) - 1) & 0x3FF) == 0) {
                    obj2->DeleteThis();
                }
            }
            slot->flags &= ~0x4000000u;
            uint32_t maskedIdx;  // src: GUESS (low)
            if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFFu) {
                g_BSPointerHandleManager_GetHandle_int = idx;
                maskedIdx = idx & 0xFFFFFu;
            } else {
                HandleSlot* prev = &BSPointerHandleManager_5_HandleEntries[g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (low)
                maskedIdx = idx & 0xFFFFFu;
                prev->flags = (prev->flags & 0xFFF00000u) | maskedIdx;
            }
            slot->flags = (slot->flags & 0xFFF00000u) | maskedIdx;
            g_BSPointerHandleManager_GetHandle_int_2 = idx;
        }
        *handleElem = 0;
    }

    uint32_t count = self_->unk20;  // src: GUESS (medium)
    uint32_t remaining = count - index - 1;  // src: GUESS (medium)
    uint32_t moveCount = 1;  // src: GUESS (medium)
    if (remaining < 1) {
        moveCount = remaining;
    }
    // shift the elements after index down by one
    BSTArrayBase_MoveItems(&self->size, (char*)self_->unk10, index, count - moveCount, moveCount, 4);
    --self_->unk20;
}
