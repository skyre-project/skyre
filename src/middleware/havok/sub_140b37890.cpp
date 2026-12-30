// name: hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase  // src: EXE (RTTI: slot 0 of hkpConvexTransformShapeBase's vtable, the deleting destructor)
// sub_140b37890: hkpSingleShapeContainer scalar deleting dtor (resets vtables, TLS-allocator free or sized free)
#include "types/hkpShape.h"
#include "types/hkpConvexTransformShapeBase.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80

extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b37890(hkpConvexTransformShapeBase* shape /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    hkpConvexTransformShapeBase* self = shape;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    hkpShape* member = self->childShape.childShape;
    if (member)
        hkReferencedObject_RemoveReference((RefObj*)member);
    *(void**)&self->childShape = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return shape;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(shape, 0x40);
        return shape;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x40u : (unsigned int)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(shape, allocSize);
    return shape;
}
