// name: [thunk]:GASTextSnapshotProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextSnapshotProto's vtable 141a37f60 in the GFx 3.3.94 library)
// sub_140dcfe8c: adjusts the this-pointer of a secondary base subobject back to the enclosing object and forwards the call.

// GVClass_141a37f18: the enclosing GFxValue class; opaque here, only its address is passed on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a37f18;

extern "C" void** GASTextSnapshotProto_delete(GVClass_141a37f18* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dd0070

extern "C" void** sub_140dcfe8c(GVClass_141a37f18* subobject /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    GVClass_141a37f18* enclosing = reinterpret_cast<GVClass_141a37f18*>(reinterpret_cast<char*>(subobject) - 0x20);
    return GASTextSnapshotProto_delete(enclosing, flag);
}
