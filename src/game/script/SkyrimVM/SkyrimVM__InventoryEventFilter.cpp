// SkyrimVM__InventoryEventFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__InventoryEventFilter.h
#include "types/SkyrimVM.h"
#include "types/SkyrimVM__InventoryEventFilter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct TESForm;

namespace {
// Struct_1409e8690_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e8690_unk18 {
    unsigned char _pad_0[0x8958];
    unsigned char InventoryEventFilterMap[0x8];  // 8958  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
};
static_assert(sizeof(Struct_1409e8690_unk18) == 0x8960, "Struct_1409e8690_unk18 layout");
}
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTHashMap_dtor_9c8f0(void* self);  // 14029c8f0
extern "C" char InventoryEventFilter_IsFormInFilterLists(void* self, TESForm* a2, TESForm* a3);  // 1409e8110
extern "C" unsigned char SkyrimVM_InventoryFilter_PassesFilter(void* self, void* key, void* outRef);  // 1409f1430
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline explicit SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct RefPtr {
    volatile long* ptr;
    __forceinline RefPtr() : ptr(nullptr) {}
    __forceinline ~RefPtr() {
        volatile long* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                char* raw = (char*)ptr;
                BSTHashMap_dtor_9c8f0(raw + 0x40);
                BSTHashMap_dtor_9c8f0(raw + 0x10);
                operator_delete_sized((__int64)raw);
            }
        }
    }
};

}

// sub_1409e8690  name: SkyrimVM::InventoryEventFilter::ObjectPasses  // src: LE_MAP (?ObjectPasses@InventoryEventFilter@SkyrimVM@@UBE_N_K@Z, matched by vtable slot 0x0 of SkyrimVM::InventoryEventFilter)
// Lookup and invoke handler on refcounted entry under spinlock
unsigned int SkyrimVM__InventoryEventFilter::InventoryEventFilterMap(unsigned long long handle /* src: GUESS (medium) (passed by address as lookup key) */) {
    SKD_FN(1409e8690);
    bool res = true;  // src: GUESS (low) (result flag, true unless a handler ran and returned false)
    SpinLockGuard lockGuard((unsigned*)&((SkyrimVM*)this->skyrimVM)->InventoryEventFilterMapLock);  // src: GUESS (medium) (holds the map lock for the lookup)
    RefPtr item;  // src: GUESS (medium) (refcounted entry returned by the map find)
    if (SkyrimVM_InventoryFilter_PassesFilter(((Struct_1409e8690_unk18*)this->skyrimVM)->InventoryEventFilterMap, &handle, &item.ptr) && item.ptr) {
        res = InventoryEventFilter_IsFormInFilterLists((char*)item.ptr, (TESForm*)this->itemBaseForm, (TESForm*)this->unk10) != 0;
    }
    return (unsigned int)(unsigned char)(res);
}
