// name: [thunk]:GASStageCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStageCtorFunction's vtable 141a33008 in the GFx 3.3.94 library)
// sub_140db030c: steps the object pointer back by 0x20 and tail-calls sub_140db03d0 with the same second argument.

// Opaque_140db03d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db03d0_a1;

extern "C" void* GASStageCtorFunction_delete(Opaque_140db03d0_a1* self, char flags);

extern "C" void* sub_140db030c(char* object /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GASStageCtorFunction_delete((Opaque_140db03d0_a1*)(object - 0x20), flag);
}
