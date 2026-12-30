// name: hkMapBase<int, int, hkMapOperations<int> >::clearAndDeallocate  // src: HAVOK_SDK (between matched neighbours of the same object 0.955; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<int,int,hkMapOperations<int> >::clearAndDeallocate(hkMemoryAllocator &))
// sub_140c77e00: release buffer via allocator vtbl+0x10 if flag bit31 clear, reset {ptr,flags,count}, return 0
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140c77e00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c77e00_p {
    long long entries;                    // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned int hashMod;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c77e00_p) == 0x10, "Struct_140c77e00_p layout");
}

extern "C" void hkMapBase_clear(void* self);  // 140c77d40

extern "C" long long sub_140c77e00(Struct_140c77e00_p* self, hkMemoryAllocator* alloc) {
    hkMapBase_clear(self);
    Struct_140c77e00_p* p = self;
    if (p->elementCount >= 0) {
        alloc->blockFree((void*)p->entries, 8 * p->hashMod + 8);
    }
    p->hashMod = -1;
    p->entries = 0;
    p->elementCount = 0;
    return 0;
}
