// name: ImageLoader_DeleteRemovedEntries  // src: GUESS (confidence: medium) (under the lock deletes the entries of the array at +0x20 and frees it)
// sub_140576bc0: locks array, releases and deletes all elements, then frees array buffer
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140576bc0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576bc0_refObj {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140576bc0_refObj) == 0x10, "Struct_140576bc0_refObj layout");
}

namespace {
// Struct_140576bc0_fnBox: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576bc0_fnBox {
    unsigned char _pad_0[0x38];
    void* fnTarget;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140576bc0_fnBox) == 0x40, "Struct_140576bc0_fnBox layout");
}

namespace {
// Struct_140576bc0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576bc0_item {
    unsigned char _pad_0[0x10];
    unsigned char pathString[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* refControl;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char callback[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140576bc0_item) == 0x40, "Struct_140576bc0_item layout");
}

namespace {
// Struct_140576bc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140576bc0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* items;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140576bc0_a1) == 0x38, "Struct_140576bc0_a1 layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* sub_140576df0(int* list);
extern "C" void ModManager_LoadPNGIntoScaleformTexture(char* a1, char* a2, char* a3);  // 140577690
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void operator_delete_sized(void* p, uint64_t sz);  // 1415a743c

namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};
}

extern "C" void sub_140576bc0(Struct_140576bc0_a1* list /* src: GUESS (medium) */) {
    LockGuard guard((char*)&list->lock);

    uint32_t count = list->count;
    char** begin;
    char** end;
    if (count) {
        begin = (char**)list->items;
        end = begin + count;
    } else {
        begin = nullptr;
        end = nullptr;
    }

    for (; begin != end; ++begin) {
        Struct_140576bc0_item* item = (Struct_140576bc0_item*)*begin;
        void* ctx = sub_140576df0((int*)list);
        ModManager_LoadPNGIntoScaleformTexture((char*)item, (char*)ctx, (char*)list->unk10);
        if (item) {
            Struct_140576bc0_fnBox* fnBox = (Struct_140576bc0_fnBox*)&item->callback;
            void* fnTarget = fnBox->fnTarget;
            if (fnTarget) {
                bool notInline = (fnTarget != (void*)fnBox);
                (*(void (**)(void*, bool))(*(uint64_t*)fnTarget + 0x20))(fnTarget, notInline);
                fnBox->fnTarget = nullptr;
            }
            Struct_140576bc0_refObj* refObj = (Struct_140576bc0_refObj*)item->refControl;
            if (refObj) {
                if (_InterlockedExchangeAdd((volatile long*)&refObj->useCount, -1) == 1) {
                    (*(void (**)(void*))(refObj->vtbl))(refObj);
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->weakCount, -1) == 1) {
                        (*(void (**)(void*))(refObj->vtbl + 0x8))(refObj);
                    }
                }
            }
            FreeBlockAndNull((void**)&item->pathString);
            FreeBlockAndNull((void**)item);
            operator_delete_sized(item, 0x80);
        }
    }

    if (list->items) {
        BSTArrayHeapAllocator_Deallocate(&list->items);
        list->count = 0;
    }
}
