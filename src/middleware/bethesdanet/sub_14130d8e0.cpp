// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_14130d8e0  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_14130d8e0: scalar deleting destructor tail; conditionally frees 0x18-byte object, returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130d8e0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
