// name: [thunk]:GASPrototype<GASBitmapFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBitmapFilterObject,GASEnvironment>'s vtable 141a39ae0 in the GFx 3.3.94 library)
// sub_140ddd778: subtracts 0x20 from the incoming pointer and tail-calls sub_140ddd7c0 with the same flags argument.

extern "C" void* GASPrototype_GASBitmapFilterObject_GASEnvironment_delete(void* self, char flags);  // 140ddd7c0

extern "C" void* sub_140ddd778(void* interior /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through unchanged in dl) */) {
    return GASPrototype_GASBitmapFilterObject_GASEnvironment_delete((char*)interior - 0x20, flags);
}
