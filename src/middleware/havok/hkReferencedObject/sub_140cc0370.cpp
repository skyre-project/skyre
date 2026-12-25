// name: hkObjectResource::setClassNameRegistry  // src: HAVOK_SDK (called from a matched function 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkObjectResource::setClassNameRegistry(hkClassNameRegistry const *))
// sub_140cc0370: if a2 non-null AddRef it; release old this->+0x20 if set; store a2 there.
#include "types/hkObjectResource.h"
#include "types/hkClassNameRegistry.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140cc0370(hkObjectResource* self, hkClassNameRegistry* classReg) {
    hkClassNameRegistry* classRegistry;
    if (classReg)
        classReg->AddReference();
    classRegistry = self->classRegistry;
    if (classRegistry)
        hkReferencedObject_RemoveReference((RefObj*)classRegistry);
    self->classRegistry = classReg;
}
