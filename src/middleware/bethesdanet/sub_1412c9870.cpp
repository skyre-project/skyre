// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9870  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412c9870: if (flags & 1) call sub_1415a743c(this, 16); return this (deleting-dtor shape).
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c9870(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
