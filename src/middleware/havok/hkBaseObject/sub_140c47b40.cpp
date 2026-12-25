// name: hkxAttributeGroup::~hkxAttributeGroup  // src: GUESS (confidence: high) (frees the attributes and the name of an hkxAttributeGroup; the attribute holder's destructor, sub_140ca1fb0, calls it for each group)
// sub_140c47b40: destroys the attributes, last one first (each gives up its value and frees its name), frees their array,
// then frees the group's name.
#include "havok_object.h"
#include "types/hkxAttribute.h"
#include "types/hkxAttributeGroup.h"

extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0: hkStringPtr::~hkStringPtr

extern "C" void sub_140c47b40(hkxAttributeGroup* self /* src: GUESS (high) */) {
    hkxAttribute* attributes = self->attributes.items;
    for (int i = self->attributes.size - 1; i >= 0; --i) {
        havok::Release(attributes[i].value);
        hkStringPtr_dtor(&attributes[i].name);
    }
    havok::FreeArray<sizeof(hkxAttribute)>(self->attributes);
    hkStringPtr_dtor(&self->name);
}
