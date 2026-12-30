// name: GVClass_141a37f18::ThunkAdjust  // src: SHAPE (thunk: the object pointer is moved back by 0x90 to reach its base)
// sub_140dcfe98: adjusts the object pointer by -0x90 and tail-calls sub_140dd0070 with the same second argument.

// GVClass_141a37f18: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a37f18;

extern "C" void** GASTextSnapshotProto_delete(GVClass_141a37f18* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dd0070

extern "C" void** sub_140dcfe98(GVClass_141a37f18* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASTextSnapshotProto_delete((GVClass_141a37f18*)((char*)secondaryBase - 0x90), flags);
}
