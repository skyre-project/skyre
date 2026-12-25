// MemoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryManager.h
#include "types/CompactingStore__Store.h"
#include "types/BSSmallBlockAllocator.h"
#include "types/AbstractHeap.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSSmallBlockAllocator;
struct CompactingStore__Store;
extern "C" unsigned char BSSmallBlockAllocator_QBlockInStore(BSSmallBlockAllocator* a, void* b);  // 140cea520
extern "C" unsigned long long CompactingStore_Store_QSizePinned(CompactingStore__Store* self, void* pp);  // 140ce5940
extern "C" __declspec(dllimport) size_t _msize(void* p);
extern "C" long long DAT_143273b78;

// sub_140cddb50  name: MemoryManager::Size  // src: FO4_PDB (order: between 140cddb20 and 140cddd10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 259, here 342)
// sub_140cddb50: dispatch lookup over a1's sub-object tables with _msize fallback
size_t MemoryManager::Size(void* ptr /* src: GUESS (medium) */) {
    SKD_FN(140cddb50);
    // small-block allocator gets first chance at the pointer
    if (this->smallBlockAllocator && BSSmallBlockAllocator_QBlockInStore(this->smallBlockAllocator, ptr)) {
        BSSmallBlockAllocator* allocator = this->smallBlockAllocator;  // src: GUESS (low)
        return allocator->Size(ptr);
    }
    CompactingStore__Store* compacting = (CompactingStore__Store*)this->compactingStore;  // src: GUESS (medium)
    if (compacting && (unsigned long long)ptr >= (unsigned long long)compacting->allocBase &&
        (unsigned long long)ptr <= compacting->allocEnd) {
        return CompactingStore_Store_QSizePinned(compacting, ptr);
    }
    AbstractHeap* heap = (AbstractHeap*)this->GetHeapForPointer(ptr);  // src: GUESS (medium)
    if (heap) {
        return heap->Size(ptr);
    }
    uint16_t index = 0;  // src: GUESS (medium)
    char* found = 0;  // src: GUESS (medium)
    if (this->numPhysicalHeaps) {
        while (!found) {
            char* physHeap = ((char**)this->physicalHeaps)[index];  // src: GUESS (medium)
            if ((*(unsigned char (**)(char*, void*))(*(char**)physHeap + 0x50))(physHeap, ptr)) {
                found = ((char**)this->physicalHeaps)[index];
            }
            if (++index >= this->numPhysicalHeaps) {
                if (!found) goto LABEL_17;
                return (*(size_t (**)(char*, void*))(*(char**)found + 8))(found, ptr);
            }
        }
        return (*(size_t (**)(char*, void*))(*(char**)found + 8))(found, ptr);
    }
LABEL_17: {
    // global toggle cookie; a match on either state means the pointer is a known sentinel
    s64 cookie = IsZeroAlloc_pZeroAddress;  // src: GUESS (low)
    s64 toggled = cookie ^ 0x10;  // src: GUESS (low)
    IsZeroAlloc_pZeroAddress ^= 0x10;
    if ((unsigned long long)ptr == (unsigned long long)cookie) return 0;
    IsZeroAlloc_pZeroAddress = toggled ^ 0x10;
    if ((unsigned long long)ptr == (unsigned long long)toggled) return 0;
    return _msize(ptr);
}
}
