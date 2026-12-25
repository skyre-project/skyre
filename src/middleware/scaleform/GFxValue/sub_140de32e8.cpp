// name: [thunk]:GASBevelFilterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBevelFilterProto's vtable 141a3acd8 in the GFx 3.3.94 library)
// sub_140de32e8: moves this from the secondary base to the object start and tail-calls the scalar deleting destructor with the same flags.

namespace gfx {
struct ActionObject;
}

extern "C" gfx::ActionObject* GASBevelFilterProto_delete(gfx::ActionObject* self, unsigned flags);  // 140de3470

extern "C" gfx::ActionObject* sub_140de32e8(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    // 0x20 is the offset of the base subobject this thunk is entered through; src: GUESS (medium)
    return GASBevelFilterProto_delete(reinterpret_cast<gfx::ActionObject*>(self - 0x20), flags);
}
