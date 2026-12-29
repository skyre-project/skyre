// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141259a70  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_141259a70: if (flags & 1) call deleter sub_1415a743c; return this.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_141259a70(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
