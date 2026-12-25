// name: hkxAttributeGroup::getFloatValue  // src: FO4_PDB (hkxAttributeGroup::getFloatValue, tufill sim 0.76)
// The first value of a float attribute of the group.
#include "havok_attributes.h"
#include "types/hkxAnimatedFloat.h"

extern "C" const hkxAnimatedFloat* sub_140cc6f90(const hkxAttributeGroup* self, const char* name);  // findFloatAttributeByName

extern "C" int sub_140cc6ad0(const hkxAttributeGroup* self, const char* name, bool warnIfNotFound, float* value) {
    if (const hkxAnimatedFloat* attribute = sub_140cc6f90(self, name)) {
        *value = attribute->floats.items[0];
        return havok::kSuccess;
    }
    if (warnIfNotFound) havok::WarnNoAttribute("Float attribute ", name, *self, 0x91);
    return havok::kFailure;
}
