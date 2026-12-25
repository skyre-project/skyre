// name: getLayoutAlignment  // src: LE_MAP (getLayoutAlignment, 0xf92fd0, matched by translation unit)
// On what boundary a member of a reflected class lies, in a layout with the given size of pointers. -1 for types without one.
#include "havok_class_member.h"

using namespace havok;

static __forceinline int AlignmentOfType(const hkClassMember* member, int type, int pointerSize);

extern "C" int sub_140b2f7e0(const hkClassMember* member, int type, int pointerSize) {
    const int alignment = AlignmentOfType(member, type, pointerSize);
    if (!(member->flags & (kAlign8 | kAlign16))) return alignment;
    const int wanted = (member->flags & (kAlign8 | kAlign16)) == kAlign16 ? 16 : 8;
    return wanted > alignment ? wanted : alignment;
}

static __forceinline int AlignmentOfType(const hkClassMember* member, int type, int pointerSize) {
    switch (type) {
    case kTypeVoid:
    case kTypeBool:
    case kTypeChar:
    case kTypeInt8:
    case kTypeUint8:
    case kTypeInt16:
    case kTypeUint16:
    case kTypeInt32:
    case kTypeUint32:
    case kTypeInt64:
    case kTypeUint64:
    case kTypeReal:
    case kTypeVector4:
    case kTypeQuaternion:
    case kTypeMatrix3:
    case kTypeRotation:
    case kTypeQsTransform:
    case kTypeMatrix4:
    case kTypeTransform:
    case kTypeEnum:
    case kTypeFlags:
    case kTypeHalf:
    case kTypeRelArray:
        return hkClassMember_getAlignment(member);
    case kTypeZero:
        return sub_140b2f7e0(member, member->subtype, pointerSize);
    case kTypePointer:
    case kTypeFunctionPointer:
    case kTypeArray:
    case kTypeSimpleArray:
    case kTypeHomogeneousArray:
    case kTypeVariant:
    case kTypeCString:
    case kTypeUlong:
    case kTypeStringPtr:
        return pointerSize;
    case kTypeStruct: {
        int largest = 1;
        const hkClass* structType = hkClassMember_getStructClass(member);
        for (int i = 0; i < hkClass_getNumMembers(structType); ++i) {
            const hkClassMember* inner = hkClass_getMember_b19d0(structType, i);
            const int alignment = sub_140b2f7e0(inner, inner->type, pointerSize);
            if (alignment > largest) largest = alignment;
        }
        return largest;
    }
    default:
        return -1;
    }
}
