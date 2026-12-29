// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338980  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338980: scalar deleting-dtor helper; if (flags & 1) release this (size 0x18), return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338980(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
