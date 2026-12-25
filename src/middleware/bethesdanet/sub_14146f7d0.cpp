// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14146f7d0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_14146f7d0: conditional delete thunk; if (flags & 1) sub_1415a743c(this, 0x10); returns this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14146f7d0(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
