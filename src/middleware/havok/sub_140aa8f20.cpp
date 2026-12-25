// name: hkClass_HasMembersAboveRoot  // src: GUESS (confidence: medium) (walks hkClass::getParent up to a fixed class and tests the number of declared members at +0x30)
// Tells whether a class or one of its parents has members of its own. The walk stops at the root class DAT_14325acd0.
#include "global_names.h"  // global names
struct hkClass;
struct hkBool {
    bool value;
};

extern "C" const hkClass* hkClass_getParent_b16d0(const hkClass* type);  // 140ab16d0: the parent class
extern "C" int hkClass_getNumDeclaredMembers(const hkClass* type);  // 140ab1ca0: the number of members the class itself declares
extern "C" const char DAT_14325acd0[];

extern "C" hkBool* sub_140aa8f20(hkBool* result, const hkClass* type) {
    const hkClass* root = (const hkClass*)hkReferencedObjectClass;
    for (; type && type != root; type = hkClass_getParent_b16d0(type)) {
        if (hkClass_getNumDeclaredMembers(type) > 0) {
            result->value = true;
            return result;
        }
    }
    result->value = false;
    return result;
}
