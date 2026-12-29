// name: [thunk]:GASPrototype<GASBevelFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBevelFilterObject,GASEnvironment>'s vtable 141a3abe0 in the GFx 3.3.94 library)
// sub_140de32b8: subtracts 0x20 from the first argument and jumps to sub_140de3300 with the second argument unchanged.

extern "C" void** GASPrototype_GASBevelFilterObject_GASEnvironment_delete(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140de3300

extern "C" void** sub_140de32b8(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASBevelFilterObject_GASEnvironment_delete(self - 0x20, flags);
}
