// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413923e0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413923e0: conditional free of this (size 0x10) when flag bit0 set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413923e0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
