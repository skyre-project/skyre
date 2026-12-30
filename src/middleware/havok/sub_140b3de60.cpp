// name: hkpConvexTranslateShape::~hkpConvexTranslateShape  // src: EXE (RTTI: slot 0 of hkpConvexTranslateShape's vtable, the deleting destructor)
// Shape-container dtor: reset vtables, release held shape, free or hand block to TLS allocator.
#include "types/hkpShape.h"
#include "types/hkpConvexTranslateShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpConvexTranslateShape* sub_140b3de60(hkpConvexTranslateShape* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    hkpShape* childRef = self->childShape.childShape;
    if (childRef)
        hkReferencedObject_RemoveReference(childRef);
    *(void**)&self->childShape = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x50;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
