// name: hkxAttributeHolder::hkxAttributeHolder  // src: HAVOK_SDK (between matched neighbours of the same object 0.680, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxAttributeHolder::hkxAttributeHolder(hkxAttributeHolder const &))
// Copies the groups of attributes of a node.
#include "havok_array_copy.h"
#include "types/hkxAttributeGroup.h"
#include "types/hkxAttributeHolder.h"
#include "global_names.h"

extern "C" const char DAT_141a15328[];  // vtable of hkxAttributeHolder
extern "C" void hkStringPtr_ctor_a76c0(clib::hkStringPtr* self);  // 140aa76c0: hkStringPtr::hkStringPtr
extern "C" void hkxAttributeGroup_dtor(hkxAttributeGroup* self);  // 140c47b40: ~hkxAttributeGroup
extern "C" void hkxAttributeGroup_assign(hkxAttributeGroup* self, const hkxAttributeGroup* other);  // 140cc6610: operator=

static __forceinline void ConstructCopy(hkxAttributeGroup* self, const hkxAttributeGroup* other) {
    hkStringPtr_ctor_a76c0(&self->name);
    havok::InitArray(self->attributes);
    hkxAttributeGroup_assign(self, other);
}

extern "C" hkxAttributeHolder* sub_140ca1e30(hkxAttributeHolder* self, const hkxAttributeHolder* other) {
    havok::InitObject(self, hkxAttributeHolder_vftable);
    havok::InitArray(self->attributeGroups);
    havok::AssignOwners(self->attributeGroups, other->attributeGroups, hkxAttributeGroup_dtor, hkxAttributeGroup_assign, ConstructCopy);
    return self;
}
