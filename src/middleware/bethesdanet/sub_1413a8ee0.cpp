// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413a8ee0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Scalar deleting dtor thunk: if (flags & 1) sub_1415a743c(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8ee0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
