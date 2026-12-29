// name: [thunk]:GASAmpMarkerProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAmpMarkerProto's vtable 141a36f88 in the GFx 3.3.94 library)
// sub_140dc6a14: steps back 0x20 bytes from the given sub-object to its enclosing object and returns what sub_140dc6b80 returns for it.
// The second argument is not read here; it is passed on unchanged in dl, as the tail jump leaves it.

// GVClass_141a36f40: the enclosing GFx value object; only its address is passed on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a36f40;

extern "C" GVClass_141a36f40* GASAmpMarkerProto_delete(GVClass_141a36f40* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dc6b80

extern "C" GVClass_141a36f40* sub_140dc6a14(GVClass_141a36f40* subObject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // Move from the sub-object to the object that contains it (the sub-object sits 0x20 bytes into it).
    GVClass_141a36f40* container = (GVClass_141a36f40*)((char*)subObject - 0x20);
    return GASAmpMarkerProto_delete(container, flags);
}
