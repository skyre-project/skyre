// name: [thunk]:GASDropShadowFilterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASDropShadowFilterProto's vtable 141a3a008 in the GFx 3.3.94 library)
// sub_140dde7c4: adjusts the object pointer back by 0x20 to the full object and tail-calls sub_140dde940 with the same flags.

namespace gfx {
struct ActionObject;
}

extern "C" gfx::ActionObject* GASDropShadowFilterProto_delete(gfx::ActionObject* self, unsigned flags);  // 140dde940

extern "C" gfx::ActionObject* sub_140dde7c4(char* subobject /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) (passed through in edx, not read) */) {
    return GASDropShadowFilterProto_delete(reinterpret_cast<gfx::ActionObject*>(subobject - 0x20), flags);
}
