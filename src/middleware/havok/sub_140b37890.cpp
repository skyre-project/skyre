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

extern "C" void* sub_140b37890(hkpConvexTransformShapeBase* a1, unsigned char a2) {
    hkpConvexTransformShapeBase* self = a1;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    hkpShape* member = self->childShape.childShape;
    if (member)
        hkReferencedObject_RemoveReference((RefObj*)member);
    *(void**)&self->childShape = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x40);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x40u : (unsigned int)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
