// name: GHashNode<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.982, 1 matched callees agree; declared GHashNode<GFxResourceId,GFxResourceHandle,GFxResourceId::HashOp> & GHashNode<GFxResourceId,GFxResourceHandle,GFxResourceId::HashOp>::operator=(GHashNode<GFxResourceId,GFxResourceHandle,GFxResourceId::HashOp> const &))
#include "types/Struct_140d7a0d0.h"

// Opaque_140d7a0d0_newPayload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7a0d0_newPayload;

namespace {
// Struct_140d7c9c0_dstBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7c9c0_dstBytes {
    unsigned int resourceId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int isBorrowed;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c9c0_dstBytes) == 0x18, "Struct_140d7c9c0_dstBytes layout");
}
extern "C" long GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0

extern "C" void* sub_140d7c9c0(Struct_140d7c9c0_dstBytes* dstObj /* src: GUESS (medium) */, Struct_140d7a0d0* srcObj /* src: GUESS (medium) */) {
    Struct_140d7c9c0_dstBytes* dstBytes = dstObj;  // src: GUESS (medium)
    Struct_140d7a0d0* srcBytes = srcObj;  // src: GUESS (medium)
    dstBytes->resourceId = srcBytes->resourceId;
    // Release the source's pointer only when its flag is clear, then the destination's old one.
    if ((int)srcBytes->handleType == 0) {
        Opaque_140d7a0d0_newPayload* srcPtr = (Opaque_140d7a0d0_newPayload*)srcBytes->resource;  // src: GUESS (medium)
        if (srcPtr)
            GFxResource_AddRef_077d0(srcPtr);
    }
    if (dstBytes->isBorrowed == 0) {
        Opaque_140d7a0d0_newPayload* dstPtr = (Opaque_140d7a0d0_newPayload*)dstBytes->resource;  // src: GUESS (medium)
        if (dstPtr)
            GFxResource_Release_07fb0(dstPtr);
    }
    dstBytes->isBorrowed = srcBytes->handleType;
    dstBytes->resource = (void*)srcBytes->resource;
    return dstObj;  // src: GUESS (low)
}
