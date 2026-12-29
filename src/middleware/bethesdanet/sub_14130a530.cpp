// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14130a530  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_14130a530: conditional release of 0x10-byte object (scalar deleting dtor shape), returns this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14130a530(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
