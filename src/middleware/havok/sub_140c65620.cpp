// name: hkDataClassNative::getMemberInfo  // src: HAVOK_SDK (vtable slot 0xa of hkDataClassNative, declared by hkDataClassImpl: void getMemberInfo(std::int32_t i, void* info))
// Describes a member; those of the parents come first.
#include "havok_native_class.h"

extern "C" const void* hkClass_getDefault_b1de0(const hkClass* self, int index);  // 140ab1de0: hkClass::getDefault

extern "C" void sub_140c65620(const havok::NativeClass* self, int index, havok::MemberInfo* info) {
    hkDataClassNative_fillMemberInfo(self, hkClass_getMember_b19d0(self->type, index), info);
    info->defaultValue = hkClass_getDefault_b1de0(self->type, index);
}
