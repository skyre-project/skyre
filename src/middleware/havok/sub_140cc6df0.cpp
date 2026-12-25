// name: hkxAttributeGroup::getMatrixValue  // src: HAVOK_SDK (same string literals 0.602, 6 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkxAttributeGroup::getMatrixValue(char const *,bool,hkMatrix4 &)const)
// The first value of a matrix attribute of the group.
#include "havok_attributes.h"
#include "types/hkxAnimatedMatrix.h"

extern "C" const hkxAnimatedMatrix* sub_140cc6ff0(const hkxAttributeGroup* self, const char* name);  // findMatrixAttributeByName

extern "C" int sub_140cc6df0(const hkxAttributeGroup* self, const char* name, bool warnIfNotFound, clib::hkMatrix4f* value) {
    if (const hkxAnimatedMatrix* attribute = sub_140cc6ff0(self, name)) {
        *value = attribute->matrices.items[0];
        return havok::kSuccess;
    }
    if (warnIfNotFound) havok::WarnNoAttribute("Matrix attribute ", name, *self, 0xC4);
    return havok::kFailure;
}
