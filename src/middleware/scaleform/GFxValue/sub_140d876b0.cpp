// name: [thunk]:GASLoadVarsObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASLoadVarsObject's vtable 141a2e938 in the GFx 3.3.94 library)
// sub_140d876b0: moves the this pointer back by 0x20 bytes and tail-jumps to sub_140d877d0, forwarding the second argument register unchanged.

extern "C" char* GASLoadVarsObject_delete(char* a1, char a2);  // 140d877d0

extern "C" char* sub_140d876b0(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (low) (the rdx value; retail's jump leaves it untouched, so it is passed on as is) */) {
    return GASLoadVarsObject_delete(a1 - 0x20, a2);
}
