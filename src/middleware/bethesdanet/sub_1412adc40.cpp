// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412adc40  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412adc40: if (flags & 1) sub_1415a743c(this, 0x10); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412adc40(void* self /* src: GUESS (medium) */, bool freeSelf /* src: GUESS (medium) */) {
    if (freeSelf)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
