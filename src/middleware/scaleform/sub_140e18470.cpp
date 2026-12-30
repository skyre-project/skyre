// name: GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >::operator=(GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >::NodeRef const &))
// sub_140e18470: copy {u32 flag, void* ptr} from *(a2+8) into a1, releasing old ptrs when flags are zero; returns new ptr.
#include "types/Struct_140e18470.h"
#include "types/Struct_140e17a90.h"
// Opaque_140e18470_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e18470_result;
// Opaque_140e18470_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e18470_v5;
// Opaque_140e18470_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e18470_v4;

namespace {
// Struct_140e18470_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e18470_b {
    unsigned int resourceId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned int handleType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e18470_b) == 0x18, "Struct_140e18470_b layout");
}
extern "C" void GFxResource_AddRef_077d0(void** self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e18470(Struct_140e18470_b* dest /* src: GUESS (medium) */, Struct_140e17a90* object /* src: GUESS (low) */) {
    Struct_140e18470_b* b = dest;
    Struct_140e18470* unk08 = object->binding;
    b->resourceId = *(unsigned*)object->resourceId;
    if (unk08->handleType == 0) {
        Opaque_140e18470_v4* resource = (Opaque_140e18470_v4*)(unk08->resource);
        if (resource)
            GFxResource_AddRef_077d0((void**)resource);
    }
    if (b->handleType == 0) {
        Opaque_140e18470_v5* unk10 = (Opaque_140e18470_v5*)(b->resource);
        if (unk10)
            GFxResource_Release_07fb0((void**)unk10);
    }
    b->handleType = unk08->handleType;
    Opaque_140e18470_result* result = (Opaque_140e18470_result*)(unk08->resource);
    b->resource = result;
    return result;
}
