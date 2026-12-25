// name: [thunk]:GASSharedObjectCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSharedObjectCtorFunction's vtable 141a37ae0 in the GFx 3.3.94 library)
// sub_140dcce04: adjusts the object pointer back by 0x20 (from an embedded sub-object to its enclosing object) and tail-calls sub_140dccff0 with the second argument passed through unchanged.

extern "C" char* GASSharedObjectCtorFunction_delete(char* a1 /* src: GUESS (medium) (object the sub-object belongs to) */, char a2 /* src: GUESS (low) (passed through from rdx) */);  // 140dccff0

extern "C" char* sub_140dcce04(char* self /* src: GUESS (high) */, char flag /* src: GUESS (low) (rdx, passed through unchanged) */) {
    return GASSharedObjectCtorFunction_delete(self - 0x20, flag);
}
