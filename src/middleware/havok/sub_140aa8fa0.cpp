// name: isPlainMember  // src: GUESS (confidence: medium) (true for number, vector and matrix members and for pointers that are not owned; a struct member is judged by its class)
// Tells whether a member of a reflected Havok class can be copied as plain memory. The answer, an hkBool, goes to *result.
#include "types/hkClassMember.h"

namespace {

// Member types as the reflection data numbers them.
enum MemberType : uint8_t {
    kBool = 1,  // from here to kTransform: numbers, vectors, matrices
    kTransform = 18,
    kFunctionPointer = 21,
    kEnum = 24,
    kStruct = 25,
    kULong = 30,
    kFlags = 31,
    kHalf = 32,
};

constexpr uint16_t kNotOwned = 0x200;  // member flag

}  // namespace

extern "C" hkClass* hkClassMember_getStructClass(const hkClassMember* member);  // 140ab1030: hkClassMember::getStructClass
extern "C" void hkStatisticsCollectorUtil_isClassSimple_a9060(bool* result, const hkClass* structClass);  // 140aa9060: the same question for a class and its bases

extern "C" bool* sub_140aa8fa0(bool* result, const hkClassMember* member) {
    if (member->flags & kNotOwned) {
        *result = true;
        return result;
    }
    uint8_t type = member->type;
    if (type == kStruct)
        hkStatisticsCollectorUtil_isClassSimple_a9060(result, hkClassMember_getStructClass(member));
    else
        *result = (type >= kBool && type <= kTransform) || type == kFunctionPointer || type == kEnum || (type >= kULong && type <= kHalf);
    return result;
}
