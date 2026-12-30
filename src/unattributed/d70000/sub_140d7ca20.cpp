// name: GHashNode<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GHashNode<GFxResourceId,GFxResourceHandle,GFxResourceId::HashOp>::operator=(GHashNode<GFxResourceId,GFxResourceHandle,GFxResourceId::HashOp>::NodeRef const &))
// sub_140d7ca20: copy int + ptr record from **a2 / a2[1] into a1, releasing old refs via callees.
#include "types/GFxObjectMapEntry.h"
#include "types/Struct_140d7a450.h"
struct Opaque_140d7ca20_newRef;
struct Opaque_140d7ca20_oldPtr;
struct Opaque_140d7ca20_oldRef;

namespace {
// Struct_140d7ca20_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7ca20_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int valueType;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* ref;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7ca20_dst) == 0x18, "Struct_140d7ca20_dst layout");
}
extern "C" long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0

extern "C" void* sub_140d7ca20(Struct_140d7ca20_dst* dst /* src: GUESS (medium) */, Struct_140d7a450* src /* src: GUESS (medium) */) {
    dst->unk00 = *(unsigned int*)src->resourceId;
    GFxObjectMapEntry* srcRec = src->resourceHandle;  // src: GUESS (medium)
    if (srcRec->key == 0) {
        Opaque_140d7ca20_oldRef* oldRef = (Opaque_140d7ca20_oldRef*)(srcRec->value);  // src: GUESS (medium)
        if (oldRef)
            GFxResource_AddRef_077d0(oldRef);
    }
    if (dst->valueType == 0) {
        Opaque_140d7ca20_oldPtr* oldPtr = (Opaque_140d7ca20_oldPtr*)(dst->ref);  // src: GUESS (medium)
        if (oldPtr)
            GFxResource_Release_07fb0(oldPtr);
    }
    dst->valueType = srcRec->key;
    Opaque_140d7ca20_newRef* newRef = (Opaque_140d7ca20_newRef*)(srcRec->value);  // src: GUESS (medium)
    dst->ref = newRef;
    return newRef;  // src: GUESS (low)
}
