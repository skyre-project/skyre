// name: GVClass_141a2e9e0_thunk_0x78  // src: GUESS (confidence: low) (adjusts a sub-object pointer by 0x78 and forwards to sub_140d87830)
// sub_140d876c8: adjusts the object pointer back by 0x78 (to the enclosing object) and forwards the call, with the flags unchanged, to sub_140d87830.

extern "C" void* GASLoadVarsProto_delete(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d87830

extern "C" void* sub_140d876c8(char* subObject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASLoadVarsProto_delete(subObject - 0x78, flags);
}
