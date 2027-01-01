// name: ImageSpaceTextureRef::operator=  // src: GUESS (confidence: medium) (copies three numbers and a reference-counted texture pointer; ImageSpaceEffectHDR::Render uses it)
#include "types/ImageSpaceTexture.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1415552e0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415552e0_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415552e0_newPtr) == 0xC, "Struct_1415552e0_newPtr layout");
}

namespace {
// Struct_1415552e0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415552e0_s {
    void* target;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1415552e0_s) == 0x20, "Struct_1415552e0_s layout");
}
// Copy-assign refcounted pointer at +0 (refcount at +8, dispose vslot 1) plus scalar fields; returns dst.
extern "C" ImageSpaceTexture* sub_1415552e0(ImageSpaceTexture* self /* src: GUESS (medium) */, Struct_1415552e0_s* src /* src: GUESS (medium) */) {
    Struct_1415552e0_s* s = src;  // src: GUESS (medium)
    self->unk18 = s->unk18;
    self->renderTarget = s->unk08;
    self->depthBuffer = s->unk0C;
    NiRefObject* oldPtr = (NiRefObject*)*(char**)self;  // src: GUESS (medium)
    Struct_1415552e0_newPtr* newPtr = (Struct_1415552e0_newPtr*)s->target;  // src: GUESS (medium)
    if (((char*)oldPtr) != (char*)newPtr) {
        // Take a reference on the new object before releasing the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        *(char**)self = (char*)newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    self->unk10 = s->unk10;
    self->unk14 = s->unk14;
    return self;  // src: GUESS (low)
}
