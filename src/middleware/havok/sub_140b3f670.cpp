// name: hkpTriSampledHeightFieldBvTreeShape::~hkpTriSampledHeightFieldBvTreeShape  // src: EXE (RTTI: slot 0 of hkpTriSampledHeightFieldBvTreeShape's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3f670(hkpTriSampledHeightFieldBvTreeShape* shape /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpTriSampledHeightFieldBvTreeShape* self = shape;
    *(void**)&self->childContainer = hkpSingleShapeContainer_vftable;
    RefObj* child = (RefObj*)self->childContainer.childShape;
    if (child)
        hkReferencedObject_RemoveReference(child);
    *(void**)&self->childContainer = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return shape;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(shape, 0x50);
        return shape;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x50u : (unsigned int)memSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = value->heap;
    mm->blockFree(shape, allocSize);
    return shape;
}
