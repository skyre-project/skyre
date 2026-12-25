// name: GHashSetBase<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, GAllocatorLH<GFxFontManager::NodePtr, 2>, GHashsetCachedEntry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> >::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725; declared void GHashSetBase<GFxFontManager::NodePtr,GFxFontManager::NodePtrHashOp,GFxFontManager::NodePtrHashOp,GAllocatorLH<GFxFontManager::NodePtr,2>,GHashsetCachedEntry<GFxFontManager::NodePtr,GFxFontManager::NodePtrHashOp> >::Clear(void))
// sub_140dfb0c0 -- clear a hash table block: for each of (count+1) 24-byte entries mark the
// chain slot at +0x10 as empty (-2), free the block via the allocator DAT_143275ae0 virtual(+0x60)
// and null the table pointer.
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void** DAT_143275ae0;
extern "C" void sub_140dfb0c0(u64* self) {
    if (*self != 0) {
        long long entryOffset = 0;  // src: GUESS (medium) byte offset of the current 24-byte entry
        long long remaining = *(long long*)(*self + 8) + 1;  // src: GUESS (high) loop counter, entries = count+1
        do {
            if (*(long long*)(entryOffset + 0x10 + *self) != -2) *(long long*)(entryOffset + 0x10 + *self) = -2;
            entryOffset += 0x18;
            remaining -= 1;
        } while (remaining != 0);
        ((void (*)(void*, u64))((void**)*GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, *self);
        *self = 0;
    }
}
