// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338b00  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338b00: conditional release of object (flag bit0 -> sub_1415a743c(this,0x10)); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338b00(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
