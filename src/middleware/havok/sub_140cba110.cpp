// name: hkPlatformObjectWriter::~hkPlatformObjectWriter  // src: HAVOK_SDK (called from a matched function 0.938, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkPlatformObjectWriter::~hkPlatformObjectWriter(void))
// sub_140cba110: hkPlatformObjectWriter dtor body; releases +0x10 and +0x18 members, resets vptr to hkBaseObject, returns it.
#include "types/hkPlatformObjectWriter.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_141a1b8f8[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void** sub_140cba110(hkPlatformObjectWriter* self) {
    *(void**)self = hkPlatformObjectWriter_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->copier);
    hkPlatformObjectWriter__Cache* cache = self->cache;
    if (cache)
        hkReferencedObject_RemoveReference((RefObj*)cache);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
