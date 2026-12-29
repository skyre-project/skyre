// name: [thunk]:GASColorProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorProto's vtable 141a30a90 in the GFx 3.3.94 library)
// sub_140da0128: steps the first argument back by 0x20 to reach the enclosing GVClass, then tail-jumps to sub_140da02c0 with the second argument unchanged.

struct GVClass_141a30a48;

extern "C" GVClass_141a30a48* GASColorProto_delete(GVClass_141a30a48* self, char flags);  // 140da02c0

extern "C" GVClass_141a30a48* sub_140da0128(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in dl) */) {
    return GASColorProto_delete(reinterpret_cast<GVClass_141a30a48*>(subobject - 0x20), flags);
}
