// name: hkxAttributeGroup::findAttributeVariantByName  // src: HAVOK_SDK (called from a matched function 0.746, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRefVariant hkxAttributeGroup::findAttributeVariantByName(char const *)const)
// The value of the attribute with this name; an empty one if there is no such attribute.
#include "types/hkReferencedObject.h"
#include <stddef.h>

struct hkReferencedObject;
struct hkClass;

namespace {
struct Variant {  // hkVariant
    void* object;                       // 00
    const hkClass* klass;               // 08
};
struct Attribute {  // hkxAttribute
    const char* name;                   // 00
    hkReferencedObject* value;          // 08  hkRefVariant
};
struct AttributeGroup {  // hkxAttributeGroup
    const char* name;                   // 00
    Attribute* attributes;              // 08
    int numAttributes;                  // 10
};
static_assert(sizeof(Attribute) == 0x10 && offsetof(AttributeGroup, attributes) == 0x08, "hkxAttributeGroup layout");
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* object);  // 140aa2770: removeReference
extern "C" hkReferencedObject** hkRefVariant_ctor_faa40(hkReferencedObject** self, const Variant* variant);  // 140bfaa40: hkRefVariant's constructor
extern "C" int hkxAttributeGroup_findAttributeIndexByName(const AttributeGroup* self, const char* name);  // 140cc7010: findAttributeIndexByName

extern "C" hkReferencedObject** sub_140cc7090(const AttributeGroup* self, hkReferencedObject** result, const char* name) {
    const int index = hkxAttributeGroup_findAttributeIndexByName(self, name);
    const Variant nothing = {nullptr, nullptr};
    hkReferencedObject* value;
    if (index >= 0) {
        value = self->attributes[index].value;
        if (value)
            value->AddReference();
    } else {
        hkRefVariant_ctor_faa40(&value, &nothing);
    }
    // The result gets a reference of its own.
    if (value)
        value->AddReference();
    *result = value;
    if (value)
        hkReferencedObject_RemoveReference(value);
    return result;
}
