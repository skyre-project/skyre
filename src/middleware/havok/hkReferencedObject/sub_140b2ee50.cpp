// name: hkRootLevelContainer::NamedVariant::NamedVariant  // src: GUESS (confidence: high) (a name, a class name and an hkRefVariant, the class name taken from the object's class)
// Gives an object a name; the name of its class is stored too.
#include "types/hkReferencedObject.h"
#include <stddef.h>

struct hkClass;
struct hkReferencedObject;

namespace {
struct Variant {  // hkVariant
    void* object;                       // 00
    const hkClass* klass;               // 08
};
struct NamedVariant {  // hkRootLevelContainer::NamedVariant
    const char* name;                   // 00  hkStringPtr
    const char* className;              // 08  hkStringPtr
    hkReferencedObject* variant;        // 10  hkRefVariant
};
static_assert(offsetof(NamedVariant, variant) == 0x10, "hkRootLevelContainer::NamedVariant layout");
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* object);  // 140aa2770: removeReference
extern "C" void hkStringPtr_ctor_a76c0(const char** self);  // 140aa76c0: an empty hkStringPtr
extern "C" void hkStringPtr_ctor_a77f0(const char** self, const char* text);  // 140aa77f0: hkStringPtr::operator=
extern "C" const char* hkClass_getName(const hkClass* klass);  // 140ab16c0: hkClass::getName
extern "C" void hkRefVariant_ctor_faa40(hkReferencedObject** self, const Variant* variant);  // 140bfaa40: hkRefVariant's constructor
extern "C" const hkClass* hkaInterleavedUncompressedAnimation_dtor_fab20(hkReferencedObject* const* self);  // 140bfab20: hkRefVariant::getClass

extern "C" NamedVariant* sub_140b2ee50(NamedVariant* self, const char* name, const Variant* object) {
    hkStringPtr_ctor_a76c0(&self->name);
    hkStringPtr_ctor_a76c0(&self->className);
    self->variant = nullptr;
    hkStringPtr_ctor_a77f0(&self->name, name);

    hkReferencedObject* variant;
    hkRefVariant_ctor_faa40(&variant, object);
    if (variant)
        variant->AddReference();
    self->variant = variant;
    if (variant)
        hkReferencedObject_RemoveReference(variant);

    const char* className = hkaInterleavedUncompressedAnimation_dtor_fab20(&self->variant) ? hkClass_getName(hkaInterleavedUncompressedAnimation_dtor_fab20(&self->variant)) : nullptr;
    hkStringPtr_ctor_a77f0(&self->className, className);
    return self;
}
