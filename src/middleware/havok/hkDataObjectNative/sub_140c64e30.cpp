// name: hkDataObjectNative::asInt  // src: HAVOK_SDK (vtable slot 0xc of hkDataObjectNative, declared by hkDataObjectImpl: std::int64_t asInt(const char* name))
// A member of a real C++ object as a whole number; 0 if it is no number. Enumerations and flags are read as the type that stores them.
#include "havok_class_member.h"
#include "types/hkClassMemberAccessor.h"
#include "types/hkDataObjectNative.h"
#include "types/hkVariant.h"
extern "C" hkClassMemberAccessor* hkClassMemberAccessor_ctor_b0160(hkClassMemberAccessor* self, const hkVariant* object, const char* memberName);  // 140ab0160: the constructor
extern "C" const hkClassMember* hkClassMemberAccessor_getClassMember(const hkClassMemberAccessor* self);  // 140ab01d0: getClassMember
extern "C" const signed char* hkClassMemberAccessor_asInt8(const hkClassMemberAccessor* self, int index);  // 140ab0390: asInt8
extern "C" const unsigned char* hkClassMemberAccessor_asUint8(const hkClassMemberAccessor* self, int index);  // 140ab03a0: asUint8
extern "C" const short* hkClassMemberAccessor_asInt16(const hkClassMemberAccessor* self, int index);  // 140ab0350: asInt16
extern "C" const unsigned short* hkClassMemberAccessor_asUint16(const hkClassMemberAccessor* self, int index);  // 140ab0370: asUint16
extern "C" const int* hkClassMemberAccessor_asInt32(const hkClassMemberAccessor* self, int index);  // 140ab02b0: asInt32
extern "C" const unsigned int* hkClassMemberAccessor_asUint32(const hkClassMemberAccessor* self, int index);  // 140ab02d0: asUint32
extern "C" const long long* hkClassMemberAccessor_asInt64(const hkClassMemberAccessor* self, int index);  // 140ab02f0: asInt64
extern "C" const unsigned long long* hkClassMemberAccessor_asUint64(const hkClassMemberAccessor* self, int index);  // 140ab0310: asUint64
extern "C" const unsigned long long* hkClassMemberAccessor_asUlong(const hkClassMemberAccessor* self, int index);  // 140ab0330: asUlong

extern "C" long long sub_140c64e30(const hkDataObjectNative* self, const char* name) {
    const auto* object = (const hkVariant*)(self + 1);  // 10  the object and its class
    hkClassMemberAccessor accessor;
    hkClassMemberAccessor_ctor_b0160(&accessor, object, name);
    const hkClassMember* member = hkClassMemberAccessor_getClassMember(&accessor);

    int type = member->type;
    while (type == havok::kTypeEnum || type == havok::kTypeFlags) type = member->subtype;
    switch (type) {
    case havok::kTypeBool:
    case havok::kTypeChar:
    case havok::kTypeInt8: return *hkClassMemberAccessor_asInt8(&accessor, 0);
    case havok::kTypeUint8: return *hkClassMemberAccessor_asUint8(&accessor, 0);
    case havok::kTypeInt16: return *hkClassMemberAccessor_asInt16(&accessor, 0);
    case havok::kTypeUint16: return *hkClassMemberAccessor_asUint16(&accessor, 0);
    case havok::kTypeInt32: return *hkClassMemberAccessor_asInt32(&accessor, 0);
    case havok::kTypeUint32: return *hkClassMemberAccessor_asUint32(&accessor, 0);
    case havok::kTypeInt64: return *hkClassMemberAccessor_asInt64(&accessor, 0);
    case havok::kTypeUint64: return *hkClassMemberAccessor_asUint64(&accessor, 0);
    case havok::kTypeUlong: return *hkClassMemberAccessor_asUlong(&accessor, 0);
    }
    return 0;
}
