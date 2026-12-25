// name: hkDataClass::getAllMemberInfo  // src: GUESS (confidence: high) (the library declares it; asks for the description of every member)
// The descriptions of all members. The array must have room for them.
#include "types/hkDataClass.h"
#include "types/hkDataClassImpl.h"

namespace {
struct MemberInfo {  // hkDataClass::MemberInfo
    unsigned char unk00[0x30];  // 00
};
static_assert(sizeof(MemberInfo) == 0x30, "MemberInfo layout");
}  // namespace

extern "C" int hkDataClass_getNumMembers(const hkDataClass* self);  // 140c5b530: hkDataClass::getNumMembers

extern "C" void sub_140c5b560(const hkDataClass* self, clib::hkArrayOf<MemberInfo>* infos) {
    const int numMembers = hkDataClass_getNumMembers(self);
    for (int i = 0; i < numMembers; ++i) self->impl->getMemberInfo(i, &infos->items[i]);
}
