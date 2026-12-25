// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413c9210  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
extern "C" void operator_delete_sized();  // 1415a743c

// Scalar-deleting helper: if (flag & 1) release(this, 0x10); return this.
extern "C" void* sub_1413c9210(void* self, char flag) {
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
