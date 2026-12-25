// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141482330  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Conditional deleting-destructor thunk: if (flags & 1) release(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141482330(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x10);
    return self;
}
