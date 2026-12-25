// havok_native_class.h -- the description of a real C++ class behind the hkDataClass interface.
// Names src: HAVOK_SDK (hkDataClassNative, hkDataClass::MemberInfo)
#pragma once
#include "havok_class_member.h"

namespace havok {

struct NativeClass {            // hkDataClassNative
    unsigned char unk00[0x10];  // 00
    const hkClass* type;        // 10
};
struct MemberInfo {             // hkDataClass::MemberInfo
    unsigned char unk00[0x28];  // 00
    const void* defaultValue;   // 28
};
static_assert(sizeof(MemberInfo) == 0x30, "MemberInfo layout");

}  // namespace havok

extern "C" void hkDataClassNative_fillMemberInfo(const havok::NativeClass* self, const hkClassMember* member, havok::MemberInfo* info);  // 140c653a0: fillMemberInfo
