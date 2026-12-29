// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141482210  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141482210: conditional sized free (size 0x10) of this when flag bit 0 is set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141482210(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
