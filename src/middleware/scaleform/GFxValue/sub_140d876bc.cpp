// name: [thunk]:GASLoadVarsProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASLoadVarsProto's vtable 141a2eb20 in the GFx 3.3.94 library)
// sub_140d876bc: adjusts the self pointer back by 0x20 to reach the enclosing object, and tail-calls sub_140d87830 with the flags argument unchanged.

// GVClass_141a2e9e0: the class of the callee's self parameter, named by its declaration in our sources; src: GUESS (confidence: high) (name taken from the callee declaration sub_140d87830)
struct GVClass_141a2e9e0;

extern "C" void* GASLoadVarsProto_delete(GVClass_141a2e9e0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d87830

extern "C" void* sub_140d876bc(GVClass_141a2e9e0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASLoadVarsProto_delete((GVClass_141a2e9e0*)((char*)self - 0x20), flags);
}
