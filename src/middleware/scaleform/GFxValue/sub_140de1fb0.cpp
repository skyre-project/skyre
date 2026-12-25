// name: [thunk]:GASBlurFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBlurFilterObject's vtable 141a3a6c0 in the GFx 3.3.94 library)
// sub_140de1fb0: moves the object pointer back 0x20 bytes to the start of the full object and tail-jumps to the scalar deleting destructor, passing the flags on unchanged.

namespace gfx {
struct ActionObject;
}

extern "C" gfx::ActionObject* GASBlurFilterObject_delete(gfx::ActionObject* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 140de20e0

extern "C" gfx::ActionObject* sub_140de1fb0(char* subObject /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASBlurFilterObject_delete(reinterpret_cast<gfx::ActionObject*>(subObject - 0x20), flags);
}
