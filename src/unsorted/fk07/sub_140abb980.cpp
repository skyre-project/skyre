// name: hkTrackerTypeTreeNode::dumpType  // src: COMMUNITY (CrashLogger; the code agrees: calls dumpType on node, or writes Unknown)
// Null-safe string formatter wrapper: delegates to sub_140abb660 or sets "(Unknown)".
#include "types/hkTrackerTypeTreeNode.h"

extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" void hkTrackerTypeTreeNode_dumpType(char* self, char* out);  // 140abb660

extern "C" void sub_140abb980(hkTrackerTypeTreeNode* self, char* out) {
    if (self)
        hkTrackerTypeTreeNode_dumpType((char*)self, out);
    else
        hkOstream_write_char_const(out, "(Unknown)");
}
