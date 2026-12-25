// name: GVClass_141a39fc0::`adjustor thunk'  // src: GUESS (confidence: high) (a thunk that steps from a secondary base back to the derived object at offset 0x108, then tail-jumps to the scalar deleting destructor)
// sub_140dde7b8: subtracts 0x108 from the this pointer and tail-calls sub_140dde940 with the same flags argument.

namespace gfx {
struct ActionObject;
}

extern "C" gfx::ActionObject* GASDropShadowFilterProto_delete(gfx::ActionObject* self, unsigned flags);  // 140dde940: src: GUESS (confidence: high) (slot 2 of vtable 141a39fc0, a class whose name is not known)

extern "C" gfx::ActionObject* sub_140dde7b8(unsigned char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) (passed through in edx, not read here) */) {
    return GASDropShadowFilterProto_delete(reinterpret_cast<gfx::ActionObject*>(self - 0x108), flags);
}
