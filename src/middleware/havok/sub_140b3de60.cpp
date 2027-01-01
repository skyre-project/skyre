// name: hkpConvexTranslateShape::~hkpConvexTranslateShape  // src: EXE (RTTI: slot 0 of hkpConvexTranslateShape's vtable, the deleting destructor)
// Shape-container dtor: reset vtables, release held shape, free or hand block to TLS allocator.
#include "types/hkpShape.h"
#include "types/hkpConvexTranslateShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpConvexTranslateShape* sub_140b3de60(hkpConvexTranslateShape* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    hkpShape* childRef = self->childShape.childShape;
    if (childRef)
        hkReferencedObject_RemoveReference(childRef);
    *(void**)&self->childShape = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
