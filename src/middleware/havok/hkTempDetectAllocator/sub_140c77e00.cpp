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
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c77e00_p) == 0x10, "Struct_140c77e00_p layout");
}

extern "C" void hkMapBase_clear(void* self);  // 140c77d40

extern "C" long long sub_140c77e00(Struct_140c77e00_p* self, hkMemoryAllocator* alloc) {
    hkMapBase_clear(self);
    Struct_140c77e00_p* p = self;
    if (p->unk08 >= 0) {
        alloc->blockFree((void*)p->unk00, 8 * p->unk0C + 8);
    }
    p->unk0C = -1;
    p->unk00 = 0;
    p->unk08 = 0;
    return 0;
}
