#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e58130_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e58130_ret {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58130_ret) == 0x10, "Struct_140e58130_ret layout");
}

// Opaque_140e58130_slotData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e58130_slotData;

// name: GHashSetBase<GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >, GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >::NodeHashF, GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >::NodeAltHashF, GAllocatorLH<unsigned __int64, 2>, GHashsetCachedNodeEntry<GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >, GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800; declared GHashSetBase<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeAltHashF,GAllocatorLH<unsigned __int64,2>,GHashsetCachedNodeEntry<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF> >::~GHashSetBase<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeAltHashF,GAllocatorLH<unsigned __int64,2>,GHashsetCachedNodeEntry<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF> >(void))
// sub_140e58130: iterate 0x20-byte slot table at *a1, release live slots, call vtbl+0x60 on global, null *a1.
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e58130(s64* slotTableRef /* src: GUESS (medium) */) {
    Struct_140e58130_ret* ret = (Struct_140e58130_ret*)*slotTableRef;  // src: GUESS (medium) holds table pointer, later reused as vtbl call result
    if (ret) {
        s64 offset = 0;  // src: GUESS (medium) byte offset into slot table, step 0x20
        long long remaining = ret->sizeMask + 1;  // src: GUESS (low) element count is stored at +8 (count + 1 iterations)
        do {
            char* slots = (char*)(*slotTableRef);  // src: GUESS (medium) slot table base, reloaded each iteration
            if (*(long long*)(slots + offset + 0x10) != -2) {
                Opaque_140e58130_slotData* slotData = (Opaque_140e58130_slotData*)*(void**)(slots + offset + 0x28);  // src: GUESS (medium) owned pointer in slot
                if (slotData)
                    RefCountImpl_Release(slotData);
                *(long long*)(slots + offset + 0x10) = -2;  // mark slot free
            }
            offset += 0x20;
            --remaining;
        } while (remaining);
        ret = (Struct_140e58130_ret*)((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *slotTableRef);
        *slotTableRef = 0;
    }
    return (long long)ret;  // src: GUESS (low)
}
