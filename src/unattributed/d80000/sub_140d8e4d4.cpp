// name: [thunk]:GASPrototype<GASTextFieldObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextFieldObject,GASEnvironment>'s vtable 141a2f868 in the GFx 3.3.94 library)
// sub_140d8e4d4: adjusts the pointer back by 0x20 to the start of the enclosing object and tail-jumps to sub_140d8e550 with the flags unchanged.

struct GASPrototype_GASTextFieldObject_GASEnvironment;

extern "C" GASPrototype_GASTextFieldObject_GASEnvironment* GASPrototype_GASTextFieldObject_GASEnvironment_delete(
    GASPrototype_GASTextFieldObject_GASEnvironment* self /* src: GUESS (high) */,
    char flags /* src: GUESS (medium) */);

extern "C" GASPrototype_GASTextFieldObject_GASEnvironment* sub_140d8e4d4(
    char* secondaryBase /* src: GUESS (high) (the subobject at +0x20 of the enclosing object) */,
    char flags /* src: GUESS (medium) (passed through unchanged, as the jump leaves rdx alone) */) {
    return GASPrototype_GASTextFieldObject_GASEnvironment_delete(
        (GASPrototype_GASTextFieldObject_GASEnvironment*)(secondaryBase - 0x20),
        flags);
}
