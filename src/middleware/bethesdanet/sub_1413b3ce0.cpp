// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413b3ce0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413b3ce0: if (flags & 1) release object with size 0x10; return object pointer
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3ce0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10u);
    return self;
}
