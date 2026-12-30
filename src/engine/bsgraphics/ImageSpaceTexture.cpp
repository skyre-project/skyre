// ImageSpaceTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceTexture.h
#include "types/ImageSpaceTexture.h"
#include "types/NiRefObject.h"
#include "types/Struct_141554f40.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_141554f40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141554f40_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141554f40_obj) == 0x10, "Struct_141554f40_obj layout");
}
namespace {
// Struct_141554f90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141554f90_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141554f90_refObj) == 0xC, "Struct_141554f90_refObj layout");
}
namespace {
// Struct_141554f90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ImageSpaceTexture at the same offsets
struct Struct_141554f90_self {
    void* texture;                        // 00
    int renderTarget;                          // 08
    unsigned int depthBuffer;                 // 0C
};
static_assert(sizeof(Struct_141554f90_self) == 0x10, "Struct_141554f90_self layout");
}
extern "C" char DAT_143335600[];
namespace {
struct EntryRef {
    void* ptr;
    int idx0;
    int idx1;
};

struct TableItem0 {
    int a;
    int b;
    int pad[5];
};

struct TableItem1 {
    int a;
    int b;
    int pad[2];
};

struct GlobalTable {
    TableItem0 items0[116];
    TableItem1 items1[1];
};
}
namespace {
// Struct_1415550d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415550d0_self {
    void* textureRef;                        // 00  src: GUESS (medium)
    long long renderTarget;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1415550d0_self) == 0x18, "Struct_1415550d0_self layout");
}

// sub_141554f40  name: ImageSpaceTexture::SetTextureRenderTarget  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; ImageSpaceTexture::SetTextureRenderTarget: stores the number of a render target, releases the texture and sets the depth buffer to -1; BorrowTextures calls it with target numbers)
// Releases refcounted pointer at [self+0] (sets it null, xadd -1 on rc at +8, vtbl[1] on last ref), stores a2 at +8 and -1 at +0xC.
void ImageSpaceTexture::SetTextureRenderTarget(int value /* src: GUESS (low) */) {
    SKD_FN(141554f40);
    Struct_141554f40* self = (Struct_141554f40*)this;
    self->unk08 = value;
    Struct_141554f40_obj* obj = (Struct_141554f40_obj*)*(char**)self;  // src: GUESS (medium) refcounted pointer held at +0
    if (obj) {
        *(void**)self = 0;
        long refCountBefore = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (medium) refcount at +8
        if (refCountBefore == 1)
            ((NiRefObject*)obj)->DeleteThis();  // last reference: vtbl slot 1
    }
    self->unk0C = -1;
}

// sub_141554f90  name: ImageSpaceTexture::SetTextureDepthBuffer  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; ImageSpaceTexture::SetTextureDepthBuffer: the counterpart of SetTextureRenderTarget beside it: stores the number of a depth buffer and sets the render target to -1)
// Releases refcounted ptr at +0 (vtbl slot 1 on last ref), sets +8 = -1 and +0xC = arg.
unsigned long long ImageSpaceTexture::SetTextureDepthBuffer(unsigned value /* src: GUESS (low) */) {
    SKD_FN(141554f90);
    Struct_141554f90_self* self /* src: GUESS (high) object whose +0 holds the refcounted ptr */ = (Struct_141554f90_self*)this;
    unsigned long long result = 0xFFFFFFFFull;  // src: GUESS (medium) return value, defaults to -1
    self->renderTarget = -1;
    volatile Struct_141554f90_refObj* refObj = (Struct_141554f90_refObj*)self->texture;  // src: GUESS (medium) refcounted object at +0
    if (refObj) {
        self->texture = 0;
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        // Last reference dropped: call the object's slot-1 destructor/release.
        if ((int)result == 1)
            result = ((unsigned long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
    }
    self->depthBuffer = value;
    return result;
}

// sub_141555030  name: ImageSpaceTexture::GetDimensions  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; ImageSpaceTexture::GetDimensions: gives the width and height of the texture or of its render target; the effects compute texel sizes from them)
// sub_141555030: looks up two 32-bit values from global table DAT_143335600 by index fields at +0x8 or +0xC
void ImageSpaceTexture::GetDimensions(int* outFirst /* src: GUESS (medium) */, int* outSecond /* src: GUESS (medium) */) {
    SKD_FN(141555030);
    const EntryRef* entry /* src: GUESS (medium) */ = (const EntryRef*)this;
    if (!entry->ptr) {
        GlobalTable* tbl = reinterpret_cast<GlobalTable*>(BSGraphics_gRenderTargetManager);  // src: GUESS (high)
        // idx0 selects the items0 table; idx1 is only consulted when idx0 is negative
        if (entry->idx0 >= 0) {
            *outFirst = tbl->items0[entry->idx0].a;
            *outSecond = tbl->items0[entry->idx0].b;
        } else if (entry->idx1 >= 0) {
            *outFirst = tbl->items1[entry->idx1].a;
            *outSecond = tbl->items1[entry->idx1].b;
        }
    }
}

// sub_1415550d0  name: ImageSpaceTexture::ClearTexture  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ImageSpaceTexture::ClearTexture: releases the texture; ReturnTextures calls it for the textures that the effect borrowed)
// Release refcounted handle: drop ref at [a1], call DeleteThis on last ref, reset [a1+8]/[a1+0x10].
// body: MUDCRAB (unmapped/leaves/Unk15550d0_15550d0.cpp)
void ImageSpaceTexture::ClearTexture() {
    SKD_FN(1415550d0);
    Struct_1415550d0_self* self = (Struct_1415550d0_self*)this;  // src: GUESS (high)
    volatile long* refObj = (volatile long*)self->textureRef;  // src: GUESS (high)
    if (refObj) {
        self->textureRef = 0;
        // Atomic decrement of the refcount at refObj + 8 bytes; the last release calls the object's slot-1 destructor.
        if (_InterlockedExchangeAdd(refObj + 2, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    self->renderTarget = -1;
    self->unk10 = 0;
}
