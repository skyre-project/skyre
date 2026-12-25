// name: hkArrayUtil::_reserveMore  // src: HAVOK_SDK (called from a matched function 0.955; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkArrayUtil::_reserveMore(hkMemoryAllocator &,void *,int))
// sub_140aa3780 -- BSTArray allocator policy: grow storage. `d` = {data, size, capacity|flags};
// new byte request = (size ? size*2 : 1) * elemSize, passed by pointer to the allocator
// (which may round it up). Bit31 of the capacity word = storage not heap-owned -> allocate fresh
// via vtbl[3] and copy; otherwise realloc through vtbl[5]. Stores capacity = granted / elemSize.
#include <string.h>

namespace {
// Struct_140aa3780_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa3780_vt {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140aa3780_vt) == 0x30, "Struct_140aa3780_vt layout");
}
namespace {
struct ArrData {
    void* data;
    int size;
    int cap;
};
}

extern "C" int sub_140aa3780(void*** alloc, ArrData* d, int elemSize) {
    int bytes = d->size ? d->size * 2 : 1;
    bytes *= elemSize;
    Struct_140aa3780_vt* vt = (Struct_140aa3780_vt*)*alloc;
    if (d->cap >= 0) {
        d->data = ((void* (*)(void*, void*, int, int*))vt->unk28)(alloc, d->data, (d->cap & 0x3fffffff) * elemSize, &bytes);
    } else {
        void* nd = ((void* (*)(void*, int*))vt->unk18)(alloc, &bytes);
        memcpy(nd, d->data, (long long)(d->size * elemSize));
        d->data = nd;
    }
    int q = bytes / elemSize;
    d->cap = q;
    return q;
}
