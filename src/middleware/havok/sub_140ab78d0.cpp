// name: hkOArchive::~hkOArchive  // src: HAVOK_SDK (between matched neighbours of the same object 0.889, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOArchive::~hkOArchive(void))
// sub_140ab78d0: set hkOArchive vptr, release member at +0x10 via sub_140aa2770, rebase to hkBaseObject vptr, return it.
#include "types/hkOArchive.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419bfb90[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ab78d0(hkOArchive* self /* src: GUESS (high) */) {
    *(void**)self = hkOArchive_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->writer);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
