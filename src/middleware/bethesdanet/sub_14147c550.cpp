// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14147c550  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_14147c550: returns a1; if (a2 & 1) calls sub_1415a743c(a1, 0x10) (sized delete of a 0x10-byte object).
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14147c550(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
