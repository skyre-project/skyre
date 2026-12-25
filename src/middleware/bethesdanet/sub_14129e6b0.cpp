// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129e6b0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129e6b0: if (flags & 1) release this with size 0x10 via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e6b0(void* self, char flags) {
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(self, 0x10);
    return self;
}
