// name: [thunk]:GASPrototype<GASTextFormatObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextFormatObject,GASEnvironment>'s vtable 141a372d0 in the GFx 3.3.94 library)
// sub_140dc878c: steps the object pointer back 0x20 bytes to the start of the enclosing object and jumps to the shared destructor, passing the flag through unchanged.

// sub_140dc87e0: the shared destructor; resets the vtables, tears down members and conditionally frees the object.
extern "C" char* GASPrototype_GASTextFormatObject_GASEnvironment_delete(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 140dc87e0

extern "C" char* sub_140dc878c(char* subobject /* src: GUESS (high) (secondary subobject pointer) */, char flag /* src: GUESS (medium) (the second argument is in dl; retail's thunk never writes it, so it is forwarded as is) */) {
    return GASPrototype_GASTextFormatObject_GASEnvironment_delete(subobject - 0x20, flag);
}
