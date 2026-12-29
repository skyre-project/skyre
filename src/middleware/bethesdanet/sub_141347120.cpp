// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_141347120  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141347120(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
