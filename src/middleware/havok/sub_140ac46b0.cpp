// name: _concatMemberName  // src: LE_MAP (?_concatMemberName@@YAXPBDHAAVhkStringBuf@@@Z, matched by unique string "_unknown%i")
// Adds a member to a path of names, "object.member": the last part of its name after any "::", or its number if it has none.
#include "havok_string_buf.h"

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: strlen

extern "C" void sub_140ac46b0(const char* memberName, int memberIndex, hkStringBuf* path) {
    if (havok::Length(*path) > 0) hkStringBuf_append(path, ".", -1);
    if (!memberName) {
        hkStringBuf_appendPrintf(path, "_unknown%i", memberIndex);
        return;
    }
    const char* start = memberName + hkString_strLen(memberName);
    while (start > memberName && start[-1] != ':') --start;
    hkStringBuf_append(path, start, -1);
}
