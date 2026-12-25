// name: hkClass_updateMemberVersion4  // src: GUESS (confidence: medium) (the member conversion sub_140c01480 runs for classes older than version 5)
// sub_140c01520: in a class description from an old file, a "zero" member becomes its real type and is not serialised,
// and an enum or flags member gets the size it had in its flags as its subtype.
#include "types/hkClassMember.h"

namespace {
// member types and flags  // src: HAVOK_SDK (hkClassMember::Type and FlagValues, names only)
const uint8_t TYPE_ZERO = 0x13;
const uint8_t TYPE_ENUM = 0x18;
const uint8_t TYPE_FLAGS = 0x1F;
const uint8_t TYPE_UINT8 = 4;
const uint8_t TYPE_UINT16 = 6;
const uint8_t TYPE_UINT32 = 8;
const uint16_t SERIALIZE_IGNORED = 0x400;
// the flags old files used for the size of an enum  // src: GUESS (high)
const uint16_t kOldEnum8 = 0x8;
const uint16_t kOldEnum16 = 0x10;
const uint16_t kOldEnum32 = 0x20;

__forceinline void TakeOldSize(hkClassMember* member, uint16_t oldFlag, uint8_t storage) {
    if (member->flags & oldFlag) {
        member->subtype = storage;
        member->flags &= ~oldFlag;
    }
}
}

extern "C" void sub_140c01520(hkClassMember* member /* src: GUESS (high) */) {
    if (member->type == TYPE_ZERO) {
        member->type = member->subtype;
        member->subtype = 0;
        member->flags |= SERIALIZE_IGNORED;
    }
    if (member->type == TYPE_ENUM || member->type == TYPE_FLAGS) {
        TakeOldSize(member, kOldEnum8, TYPE_UINT8);
        TakeOldSize(member, kOldEnum16, TYPE_UINT16);
        TakeOldSize(member, kOldEnum32, TYPE_UINT32);
    }
}
