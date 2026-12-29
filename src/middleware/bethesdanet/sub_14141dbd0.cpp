// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14141dbd0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_14141dbd0: if (flags & 1) release this with size 8 via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14141dbd0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
