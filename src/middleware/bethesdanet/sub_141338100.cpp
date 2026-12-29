// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338100  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_141338100: if (flags & 1) sub_1415a743c(self, 16); return self;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338100(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
