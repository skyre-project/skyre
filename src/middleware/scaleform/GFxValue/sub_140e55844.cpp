// name: [thunk]:GASStyleSheetObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStyleSheetObject's vtable 141a3f598 in the GFx 3.3.94 library)
// sub_140e55844: subtracts 0x20 from the first argument and tail-jumps to sub_140e55a20, passing the result on unchanged.

// sub_140e55a20: the function this thunk forwards to. Retail passes only rcx here, so the declaration takes one argument.
extern "C" char* GASStyleSheetObject_delete(char* self /* src: GUESS (high) */);  // 140e55a20

extern "C" char* sub_140e55844(char* self /* src: GUESS (high) */) {
    return GASStyleSheetObject_delete(self - 0x20);
}
