// name: GHashNode<GFxResourceId, GFxResourcePtr<GFxImageResource>, GFixedSizeHash<GFxResourceId> >::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.982, 1 matched callees agree; declared GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> > & GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> >::operator=(GHashNode<GFxResourceId,GFxResourcePtr<GFxImageResource>,GFixedSizeHash<GFxResourceId> > const &))
// sub_140e18410: copy {int, int flag @+8, ptr @+0x10} record from a2 into a1, releasing old ptrs; returns a1
#include "types/Struct_140e175b0.h"
#include <windows.h>
// Opaque_140e18410_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e18410_v5;
// Opaque_140e18410_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e18410_v4;

namespace {
// Struct_140e18410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e18410_a1 {
    int resourceId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    int handleType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e18410_a1) == 0x18, "Struct_140e18410_a1 layout");
}

extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void* sub_140e18410(Struct_140e18410_a1* self /* src: GUESS (medium) */, Struct_140e175b0* object /* src: GUESS (low) */) {
    self->resourceId = object->resourceId;
    if (object->bindingType == 0) {
        Opaque_140e18410_v4* unk10 = (Opaque_140e18410_v4*)(object->resource);
        if (unk10)
            GFxResource_AddRef_077d0(unk10);
    }
    if (self->handleType == 0) {
        Opaque_140e18410_v5** unk10 = (Opaque_140e18410_v5**)self->resource;
        if (unk10)
            GFxResource_Release_07fb0((void**)unk10);
    }
    self->handleType = object->bindingType;
    self->resource = object->resource;
    return self;
}
