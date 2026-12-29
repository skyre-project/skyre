// name: hkTrackerTypeTreeNode::dumpType  // src: COMMUNITY (CrashLogger; the code agrees: calls dumpType on node, or writes Unknown)
// Null-safe string formatter wrapper: delegates to sub_140abb660 or sets "(Unknown)".

// Opaque_140abb980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140abb980_self;
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" void hkTrackerTypeTreeNode_dumpType(char* self, char* out);  // 140abb660

extern "C" void sub_140abb980(Opaque_140abb980_self* self, char* out) {
    if (self)
        hkTrackerTypeTreeNode_dumpType((char*)self, out);
    else
        hkOstream_write_char_const(out, "(Unknown)");
}
