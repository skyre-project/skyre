// name: hkRootLevelContainer::NamedVariant::NamedVariant  // src: HAVOK_SDK (between matched neighbours of the same object 0.848, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRootLevelContainer::NamedVariant::NamedVariant(char const *,void *,hkClass const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b2eda0: init a1 (two sub-objects at +0 and +8, a pointer slot at +0x10), fill from a2/a3/a4, return a1.
#include "types/hkRootLevelContainer__NamedVariant.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkRefVariant_set(void* self, void* a, void* b);  // 140bfaae0
extern "C" void* hkaInterleavedUncompressedAnimation_dtor_fab20(void* self);  // 140bfab20

struct Opaque_140b2eda0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b2eda0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b2eda0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b2eda0(hkRootLevelContainer__NamedVariant* self, Opaque_140b2eda0_a2* a2, Opaque_140b2eda0_a3* newRef /* src: GUESS (medium) */, Opaque_140b2eda0_a4* a4) {
    hkStringPtr_ctor_a76c0((char*)self);
    hkStringPtr_ctor_a76c0((char*)&self->className);
    unsigned long long nameValue = 0;
    *(unsigned long long*)&self->variant = nameValue;
    hkStringPtr_ctor_a77f0(self, a2);
    hkRefVariant_set(&self->variant, newRef, a4);
    if (hkaInterleavedUncompressedAnimation_dtor_fab20(&self->variant)) {
        void* variantClass = hkaInterleavedUncompressedAnimation_dtor_fab20(&self->variant);
        nameValue = hkClass_getName((char*)variantClass);
    }
    hkStringPtr_ctor_a77f0(&self->className, (void*)nameValue);
    return (char*)self;
}
