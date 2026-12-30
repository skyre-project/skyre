// name: MainMenu::RebuildEntryList  // src: GUESS (confidence: low) (clears the array at self+8, then refills it from a global table; caller is MainMenu::ProcessMessage)
// sub_140610440: clears a BSTArray-like member at a1+8, then re-inserts entries from the global table into it via the allocator.
#include "types/Struct_140610230.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140610440_dstSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140610440_dstSlot;

namespace {
// Struct_140610440_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140610440_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140610440_arr) == 0x18, "Struct_140610440_arr layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" void ClearPendingEntitlement(void* a1);  // 140610d20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* elem);  // 140eb1100
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" long long sub_140610440(Struct_140610230* self /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: self -> Struct_140610230)
    void* allocCtx[6];  // src: GUESS (medium) allocator functor context
    long long ret;  // src: GUESS (medium) return value
    ClearPendingEntitlement(self);
    Struct_140610440_arr* arr = (Struct_140610440_arr*)(&self->ownedContentNames);  // src: GUESS (medium) BSTArray member at +8
    void** entry = (void**)arr->entries;  // src: GUESS (high) first element
    if (entry) {
        unsigned count = arr->count;  // src: GUESS (medium) element count
        if (count) {
            unsigned remaining = count;  // src: GUESS (high) loop counter
            do {
                BSFixedString_Release(entry);
                entry += 1;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->count = 0;
    }
    BSWin32SystemUtility_func();
    BSGameDataSystemUtility* globals = BSGameDataSystemUtility_QInstance();  // src: GUESS (low) global table owner
    unsigned tableCount = globals->installedDlcIds.size;  // src: GUESS (medium) table size
    ret = 0;
    if (tableCount) {
        void** it = (void**)globals->installedDlcIds.data;  // src: GUESS (medium) table begin
        void** endIt = it + tableCount;  // src: GUESS (medium) table end
        if (it != endIt) {
            for (; it != endIt; it += 1) {
                allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocCtx[1] = arr;
                unsigned index = BSTArrayBase_AddUninitialized(&arr->count, allocCtx, arr->capacity, 8);  // src: GUESS (medium) insert slot index
                allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                ret = index;
                if (index != 0xFFFFFFFFu) {
                    Opaque_140610440_dstSlot* dstSlot = (Opaque_140610440_dstSlot*)((void**)arr->entries + index);  // src: GUESS (medium) destination slot
                    ret = (long long)BSFixedString_ctor_b1040(dstSlot, it);  // src: GUESS (low)
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
