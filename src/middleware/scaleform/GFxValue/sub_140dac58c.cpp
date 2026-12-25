// name: GASPrototype<GASBitmapData, GASEnvironment>::`scalar deleting destructor'`thunk  // src: GUESS (confidence: high) (a thunk that steps back 0x78 bytes from the secondary base to the primary object and jumps to the deleting destructor)
// sub_140dac58c: adjusts this by -0x78 to reach the containing object, then tail-jumps to the scalar deleting destructor with the flags unchanged.

extern "C" void* GASPrototype_GASBitmapData_GASEnvironment_delete(void* self, unsigned int flags);  // 140dac5d0

extern "C" void* sub_140dac58c(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASPrototype_GASBitmapData_GASEnvironment_delete(static_cast<char*>(self) - 0x78, flags);
}
