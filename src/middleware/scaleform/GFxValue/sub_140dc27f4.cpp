// name: [thunk]:GASExternalInterfaceProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASExternalInterfaceProto's vtable 141a363c0 in the GFx 3.3.94 library)
// sub_140dc27f4: moves the pointer back by 0x20 bytes to the enclosing object and tail-calls sub_140dc2960 with it. Only rcx is set, so rdx passes through unchanged.

struct GVClass_141a36378;

// Declared with the one argument retail sets (rcx); rdx is not touched by this function.
extern "C" GVClass_141a36378* GASExternalInterfaceProto_delete(GVClass_141a36378* a1);  // 140dc2960

extern "C" GVClass_141a36378* sub_140dc27f4(GVClass_141a36378* self /* src: GUESS (high) */) {
    return GASExternalInterfaceProto_delete((GVClass_141a36378*)((char*)self - 0x20));
}
