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

extern "C" void* sub_140b3f670(hkpTriSampledHeightFieldBvTreeShape* a1, char a2) {
    hkpTriSampledHeightFieldBvTreeShape* self = a1;
    *(void**)&self->childContainer = hkpSingleShapeContainer_vftable;
    RefObj* child = (RefObj*)self->childContainer.childShape;
    if (child)
        hkReferencedObject_RemoveReference(child);
    *(void**)&self->childContainer = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x50);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x50u : (unsigned int)v5;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = value->heap;
    mm->blockFree(a1, v6);
    return a1;
}
