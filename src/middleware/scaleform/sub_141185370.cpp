// name: GSysAllocMemoryMap::GetInfo  // src: SCALEFORM_SDK (slot 3 of GSysAllocMemoryMap's vtable 141a9cda8 in the GFx 3.3.94 library)
// sub_141185370: Scaleform heap descriptor -> HeapDesc: flags from +0x10, min alignment 0, granularity from +0x28
// only when it exceeds 0x1000 (else 0 = default), and the "threadsafe/root" byte at +0x28 set.
#include "types/GSysAllocMemoryMap.h"

namespace {
// Struct_141185370_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141185370_desc {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long gran;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141185370_desc) == 0x18, "Struct_141185370_desc layout");
}

extern "C" unsigned long long sub_141185370(GSysAllocMemoryMap* self, Struct_141185370_desc* desc) {
    unsigned long long flags = self->PageSize;
    unsigned long long gran = 0;
    *(unsigned long long*)desc = flags;
    desc->unk08 = 0;
    if (self->Granularity > 0x1000)
        gran = self->Granularity;
    desc->gran = gran;
    ((char*)desc)[0x28] = 1;
    return flags;
}
