// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413a8eb0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413a8eb0: conditional (flag bit 0) scalar-deleting-dtor shim; calls sub_1415a743c(this, 0x10) then returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8eb0(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
