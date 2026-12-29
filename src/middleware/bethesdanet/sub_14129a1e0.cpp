// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129a1e0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_14129a1e0: if (a2 & 1) call sub_1415a743c(a1, 16); return a1 (scalar deleting-dtor shape)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a1e0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
