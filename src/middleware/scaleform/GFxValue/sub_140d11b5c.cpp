// name: [thunk]:GASObjectCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASObjectCtorFunction's vtable 141a28098 in the GFx 3.3.94 library)
// sub_140d11b5c: adjusts the object pointer back by 0x20 to reach the enclosing object, then tail-calls sub_140d11cc0 with the same second argument.

struct GASObjectCtorFunction;

extern "C" GASObjectCtorFunction* GASObjectCtorFunction_delete(GASObjectCtorFunction* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (low) */);  // 140d11cc0

extern "C" GASObjectCtorFunction* sub_140d11b5c(GASObjectCtorFunction* self /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    GASObjectCtorFunction* owner = reinterpret_cast<GASObjectCtorFunction*>(reinterpret_cast<char*>(self) - 0x20);
    return GASObjectCtorFunction_delete(owner, flag);
}
