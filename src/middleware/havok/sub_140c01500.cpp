// name: hkClass_updateMemberVersion3  // src: GUESS (confidence: medium) (the member conversion sub_140c01480 runs for classes older than version 4)
// sub_140c01500: in a class description from an old file, a member that points to chars becomes a C string.
#include "types/hkClassMember.h"

namespace {
// member types  // src: HAVOK_SDK (hkClassMember::Type, names only)
const uint8_t TYPE_CHAR = 2;
const uint8_t TYPE_POINTER = 0x14;
const uint8_t TYPE_CSTRING = 0x1D;
const uint8_t TYPE_VOID = 0;
}

extern "C" void sub_140c01500(hkClassMember* member /* src: GUESS (high) */) {
    if (member->type == TYPE_POINTER && member->subtype == TYPE_CHAR) {
        member->type = TYPE_CSTRING;
        member->subtype = TYPE_VOID;
    }
}
