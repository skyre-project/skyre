// name: [thunk]:GASNumberProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASNumberProto's vtable 141a33a30 in the GFx 3.3.94 library)
// sub_140db4ad4: subtracts 0x20 from the object pointer and tail-calls sub_140db4c30 with the adjusted pointer.
// The second argument is not touched here; it is forwarded in its register as retail does.

extern "C" void* GASNumberProto_delete(void* self, char flags);  // 140db4c30

extern "C" void* sub_140db4ad4(void* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through unchanged) */) {
    return GASNumberProto_delete((char*)self - 0x20, flags);
}
