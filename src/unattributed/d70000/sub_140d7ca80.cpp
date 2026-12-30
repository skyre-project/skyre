// name: GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::operator=  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor> & GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::operator=(GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor> const &))
// sub_140d7ca80: copy-assign record {int @+8, ptr @+0x10} from a2 into a1 after releasing old held ptrs; returns a1.
#include "types/Struct_140d7a290.h"

namespace {
// Struct_140d7ca80_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7ca80_dst {
    unsigned char _pad_0[0x8];
    int valueType;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ca80_dst) == 0x18, "Struct_140d7ca80_dst layout");
}
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0

extern "C" void* sub_140d7ca80(Struct_140d7ca80_dst* dst /* src: GUESS (medium) */, Struct_140d7a290* src /* src: GUESS (medium) */) {
    GString_assign_fd1f0(dst, src);  // src: GUESS (low)
    // Release the source's held pointer when its flag at +8 is zero.
    if ((int)src->resourceType == 0) {
        void* held = src->resource;  // src: GUESS (medium)
        if (held)
            GFxResource_AddRef_077d0(held);
    }
    // Release the destination's old held pointer before overwriting it.
    if (dst->valueType == 0) {
        void* held = dst->resource;  // src: GUESS (medium)
        if (held)
            GFxResource_Release_07fb0(held);
    }
    dst->valueType = src->resourceType;
    dst->resource = src->resource;
    return dst;  // src: GUESS (low)
}
