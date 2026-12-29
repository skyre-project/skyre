// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141259d10  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<Copyable,void (void)>::ICallableBase)
// sub_141259d10: if (flag & 1) sub_1415a743c(self, 8); return self;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141259d10(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
