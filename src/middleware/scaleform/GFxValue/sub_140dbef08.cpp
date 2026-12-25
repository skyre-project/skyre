// name: GVClass_thunk_140dbef08  // src: GUESS (confidence: medium) (a one-line thunk: subtracts 0x68 from the first argument and tail-jumps to sub_140dbef50, so it is a this-adjusting entry for a secondary base)
// sub_140dbef08: moves the object pointer back by 0x68 to reach the enclosing GVClass object and forwards the call, with the flags argument unchanged.

struct GVClass_141a356c0;

extern "C" GVClass_141a356c0* GASPrototype_GASKeyObject_GASEnvironment_delete(GVClass_141a356c0* self, char flags);  // 140dbef50

extern "C" GVClass_141a356c0* sub_140dbef08(
    char* self /* src: GUESS (high) (the secondary-base pointer, as passed in rcx) */,
    char flags /* src: GUESS (high) (passed through in dl, never read here) */) {
    return GASPrototype_GASKeyObject_GASEnvironment_delete((GVClass_141a356c0*)(self - 0x68), flags);
}
