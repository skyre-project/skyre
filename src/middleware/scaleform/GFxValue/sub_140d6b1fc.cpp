// name: [thunk]:GASArrayProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASArrayProto's vtable 141a2c8a0 in the GFx 3.3.94 library)
// sub_140d6b1fc: adjusts the object pointer back by 0x20 to reach the primary object, then tail-jumps to its scalar deleting destructor with the flags unchanged.

// GVClass_141a2c858: the class whose secondary base sits at +0x20; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2c858;

extern "C" GVClass_141a2c858* GASArrayProto_delete(GVClass_141a2c858* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140d6b370

extern "C" GVClass_141a2c858* sub_140d6b1fc(GVClass_141a2c858* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    // The thunk only moves this back to the primary object and forwards the call; flags pass through in edx.
    char* primary = reinterpret_cast<char*>(self) - 0x20;
    return GASArrayProto_delete(reinterpret_cast<GVClass_141a2c858*>(primary), flags);
}
