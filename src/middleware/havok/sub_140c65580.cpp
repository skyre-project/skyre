// name: hkDataClassNative::getDeclaredMemberInfo  // src: HAVOK_SDK (vtable slot 0x7 of hkDataClassNative, declared by hkDataClassImpl: void getDeclaredMemberInfo(std::int32_t i, void* info))
// Describes a member that the class itself declares.
#include "havok_native_class.h"

extern "C" const hkClassMember* hkClass_getDeclaredMember(const hkClass* self, int index);  // 140ab1b80: hkClass::getDeclaredMember
extern "C" const void* hkClass_getDeclaredDefault_b1f80(const hkClass* self, int index);  // 140ab1f80: hkClass::getDeclaredDefault

extern "C" void sub_140c65580(const havok::NativeClass* self, int index, havok::MemberInfo* info) {
    hkDataClassNative_fillMemberInfo(self, hkClass_getDeclaredMember(self->type, index), info);
    info->defaultValue = hkClass_getDeclaredDefault_b1f80(self->type, index);
}
