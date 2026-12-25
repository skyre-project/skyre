// name: [thunk]:GASPrototype<GASMath,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMath,GASEnvironment>'s vtable 141a342f0 in the GFx 3.3.94 library)
// sub_140db7960: adjusts the object pointer back by 0x20 to reach the primary object and forwards the call with the second argument unchanged.

// GVClass_141a342a8: the GFx value class whose secondary base sits at +0x20; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a342a8;

extern "C" GVClass_141a342a8* GASPrototype_GASMath_GASEnvironment_delete(GVClass_141a342a8* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db79b0

extern "C" GVClass_141a342a8* sub_140db7960(GVClass_141a342a8* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    GVClass_141a342a8* primary = reinterpret_cast<GVClass_141a342a8*>(reinterpret_cast<char*>(self) - 0x20);
    return GASPrototype_GASMath_GASEnvironment_delete(primary, flag);
}
