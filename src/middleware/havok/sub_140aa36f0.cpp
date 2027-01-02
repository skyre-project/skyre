// name: hkArrayUtil::_reserve  // src: LE_MAP (?_reserve@hkArrayUtil@@SAXAAVhkMemoryAllocator@@PAXHH@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140aa36f0 -- BSTArray allocator policy: resize storage to `count` elements of `elemSize`.
// Same as sub_140aa3780 but the byte request is count*elemSize (no growth heuristic).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <string.h>

namespace {
// Struct_140aa36f0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa36f0_vt {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140aa36f0_vt) == 0x30, "Struct_140aa36f0_vt layout");
}
namespace {
struct ArrData {
    void* data;
    int size;
    int cap;
};
}

extern "C" void sub_140aa36f0(void*** alloc, ArrData* d, int count, int elemSize) {
    int bytes = count * elemSize;
    Struct_140aa36f0_vt* vt = (Struct_140aa36f0_vt*)*alloc;
    if (d->cap >= 0) {
        d->data = ((void* (*)(void*, void*, int, int*))vt->unk28)(alloc, d->data, (d->cap & 0x3fffffff) * elemSize, &bytes);
    } else {
        void* nd = ((void* (*)(void*, int*))vt->unk18)(alloc, &bytes);
        memcpy(nd, d->data, (long long)(d->size * elemSize));
        d->data = nd;
    }
    d->cap = bytes / elemSize;
}
