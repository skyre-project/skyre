// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412fa9e0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Scalar deleting-destructor shape: conditionally frees `this` with size 16, returns `this`.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412fa9e0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 16u);
    return self;
}
