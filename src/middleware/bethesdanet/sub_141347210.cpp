// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141347210  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_141347210: if (flags & 1) release this via sub_1415a743c(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141347210(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
