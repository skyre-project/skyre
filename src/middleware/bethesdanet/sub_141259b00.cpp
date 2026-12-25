// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141259b00  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141259b00(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
