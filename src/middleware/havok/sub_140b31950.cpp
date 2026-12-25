// name: writeDefaults  // src: GUESS (confidence: medium) (hkClass::getDefault for a member and for the members of a structure)
// Writes the default value of a member, for a structure also the defaults of its own members. Returns 0 (HK_SUCCESS) if
// there was any.
#include "havok_class_member.h"

struct hkStreamWriter;
extern "C" int hkClass_getDefault_b1d80(const hkClass* type, int memberIndex, hkStreamWriter* writer);  // 140ab1d80: hkClass::getDefault
extern "C" int objectCopier_calcCArraySize(const hkClassMember* member);  // 140b31bf0: calcCArraySize, 1 if it is no array

extern "C" int sub_140b31950(const hkClass* type, const hkClassMember* member, int memberIndex, hkStreamWriter* writer) {
    constexpr int kSuccess = 0;
    int result = hkClass_getDefault_b1d80(type, memberIndex, writer);
    if (member->type != havok::kTypeStruct) return result;
    const hkClass* structType = hkClassMember_getClass(member);
    if (!structType) return result;

    const int numElements = objectCopier_calcCArraySize(member);
    for (int element = 0; element < numElements; ++element) {
        for (int i = 0; i < hkClass_getNumMembers(structType); ++i)
            if (sub_140b31950(structType, hkClass_getMember_b19d0(structType, i), i, writer) == kSuccess) result = kSuccess;
    }
    return result;
}
