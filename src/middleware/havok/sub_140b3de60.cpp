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

extern "C" hkpConvexTranslateShape* sub_140b3de60(hkpConvexTranslateShape* a1, char a2) {
    *(void**)&a1->childShape = hkpSingleShapeContainer_vftable;
    hkpShape* v4 = a1->childShape.childShape;
    if (v4)
        hkReferencedObject_RemoveReference(v4);
    *(void**)&a1->childShape = hkpShapeContainer_vftable;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x50);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v6;
    if (w == 0xFFFF)
        v6 = 0x50;
    else
        v6 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
