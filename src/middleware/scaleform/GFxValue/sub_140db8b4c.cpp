// name: [thunk]:GASPrototype<GASAsBroadcaster,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASAsBroadcaster,GASEnvironment>'s vtable 141a347f8 in the GFx 3.3.94 library)
// sub_140db8b4c: subtracts 0x20 from the object pointer and tail-jumps to sub_140db8ba0 with the second argument unchanged.

// Opaque_140db8b4c_outer: the object the thunk is entered with; the code only adjusts its pointer, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140db8b4c_outer;

// GVClass_141a347b0: the class whose method sub_140db8ba0 is; the code only passes the pointer on; src: GUESS (confidence: medium) (the callee's declared self type in our sources)
struct GVClass_141a347b0;

extern "C" GVClass_141a347b0* GASPrototype_GASAsBroadcaster_GASEnvironment_delete(GVClass_141a347b0* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db8ba0

extern "C" GVClass_141a347b0* sub_140db8b4c(Opaque_140db8b4c_outer* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASAsBroadcaster_GASEnvironment_delete(reinterpret_cast<GVClass_141a347b0*>(reinterpret_cast<char*>(self) - 0x20), flags);
}
