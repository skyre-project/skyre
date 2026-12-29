// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_1413929d0  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_1413929d0: if (flags & 1) sub_1415a743c(this, 0x18) (sized delete); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413929d0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x18);
    return self;
}
