// name: [thunk]:GASPrototype<GASStageObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASStageObject,GASEnvironment>'s vtable 141a32dd8 in the GFx 3.3.94 library)
// sub_140db02f4: adjusts the object pointer by -0x20 (steps back from an embedded base to the enclosing object) and forwards the call to sub_140db0340.

// Opaque_140db02f4_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db02f4_self;

namespace {
// The second argument is passed through unchanged, as the byte argument sub_140db0340 reads.
}

extern "C" void* GASPrototype_GASStageObject_GASEnvironment_delete(Opaque_140db02f4_self* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db0340

extern "C" void* sub_140db02f4(Opaque_140db02f4_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASStageObject_GASEnvironment_delete((Opaque_140db02f4_self*)((char*)self - 0x20), flags);
}
