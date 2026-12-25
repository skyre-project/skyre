// name: hkDataClassDict::isSuperClass  // src: HAVOK_SDK (vtable slot 0x5 of hkDataClassDict, declared by hkDataClassImpl)
// Whether another class is this one or is derived from it.
#include "havok_data_world.h"

extern "C" bool* sub_140c61960(const havok::DictClass* self, bool* result, hkDataClassImpl* other) {
    for (hkDataClassImpl* type = other; type; type = type->getParent()) {
        if (havok::Intern(havok::TrackerOf(self->world), type->getName()) == self->name->text) {
            *result = true;
            return result;
        }
    }
    *result = false;
    return result;
}
