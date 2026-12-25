// havok_class_member.h -- the reflection of Havok's classes: the types of their members. Names src: HAVOK_SDK (hkClassMember)
#pragma once
#include "types/hkClass.h"
#include "types/hkClassMember.h"

extern "C" int hkClassMember_getSizeInBytes(const hkClassMember* member);  // 140ab0ae0: hkClassMember::getSizeInBytes
extern "C" int hkClassMember_getAlignment(const hkClassMember* member);  // 140ab0c10: hkClassMember::getAlignment
extern "C" const hkClass* hkClassMember_getStructClass(const hkClassMember* member);  // 140ab1030: hkClassMember::getStructClass
extern "C" const hkClass* hkClassMember_getClass(const hkClassMember* member);  // 140ab1040: hkClassMember::getClass
extern "C" int hkClass_getObjectSize(const hkClass* type);  // 140ab1cb0: hkClass::getObjectSize
extern "C" int hkClass_getNumMembers(const hkClass* type);  // 140ab1b50: hkClass::getNumMembers
extern "C" const hkClassMember* hkClass_getMember_b19d0(const hkClass* type, int index);  // 140ab19d0: hkClass::getMember

namespace havok {

enum MemberType {
    kTypeVoid = 0,
    kTypeBool, kTypeChar, kTypeInt8, kTypeUint8, kTypeInt16, kTypeUint16, kTypeInt32, kTypeUint32, kTypeInt64, kTypeUint64, kTypeReal,
    kTypeVector4, kTypeQuaternion, kTypeMatrix3, kTypeRotation, kTypeQsTransform, kTypeMatrix4, kTypeTransform,
    kTypeZero,  // not stored, all zero
    kTypePointer, kTypeFunctionPointer,
    kTypeArray, kTypeInplaceArray,
    kTypeEnum, kTypeStruct,
    kTypeSimpleArray, kTypeHomogeneousArray, kTypeVariant,
    kTypeCString, kTypeUlong, kTypeFlags, kTypeHalf, kTypeStringPtr,
    kTypeRelArray,  // src: GUESS (confidence: medium) (the library at hand ends before it)
};
static_assert(kTypeStruct == 0x19 && kTypeRelArray == 0x22, "hkClassMember::Type");

enum MemberFlags {
    kAlign8 = 0x80,
    kAlign16 = 0x100,
};

}  // namespace havok
