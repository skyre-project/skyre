// name: hkIArchive::~hkIArchive  // src: HAVOK_SDK (between matched neighbours of the same object 0.966, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkIArchive::~hkIArchive(void))
// sub_140cc0580: hkIArchive dtor -- reset vptr, release member at +0x10, set hkBaseObject vptr, return it
#include "types/hkIArchive.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a1ba48[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140cc0580(hkIArchive* a1) {
    *(void**)a1 = hkIArchive_vftable;
    RefObj* v2 = (RefObj*)a1->streamReader;
    if (v2)
        hkReferencedObject_RemoveReference(v2);
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
