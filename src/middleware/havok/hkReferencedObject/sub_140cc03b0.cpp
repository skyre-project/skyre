// name: hkObjectResource::setTypeInfoRegistry  // src: HAVOK_SDK (called from a matched function 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkObjectResource::setTypeInfoRegistry(hkTypeInfoRegistry const *))
// sub_140cc03b0: replace ref-counted pointer at +0x28 (AddRef new, Release old, store new)
#include "types/hkObjectResource.h"
#include "types/hkTypeInfoRegistry.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140cc03b0(hkObjectResource* self, hkTypeInfoRegistry* a2) {
    if (a2)
        a2->AddReference();
    hkTypeInfoRegistry* old = self->typeRegistry;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    self->typeRegistry = a2;
}
