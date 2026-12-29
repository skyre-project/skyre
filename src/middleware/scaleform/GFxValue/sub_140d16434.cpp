// name: [thunk]:GASSuperObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSuperObject's vtable 141a288f8 in the GFx 3.3.94 library)
// sub_140d16434: adjusts the object pointer by -0x20 and tail-jumps to sub_140d16710 with the second argument unchanged.

// GVClass_141a288b0: the Scaleform GFx value class whose method sub_140d16710 is; src: GUESS (confidence: medium) (name from the callee's declaration, no class layout used here)
struct GVClass_141a288b0;

extern "C" GVClass_141a288b0* GASSuperObject_delete(GVClass_141a288b0* self /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) (forwarded unchanged) */);  // 140d16710

extern "C" GVClass_141a288b0* sub_140d16434(char* self /* src: GUESS (high) (points into the object at the secondary base) */, unsigned char flags /* src: GUESS (high) (forwarded unchanged) */) {
    return GASSuperObject_delete(reinterpret_cast<GVClass_141a288b0*>(self - 0x20), flags);
}
