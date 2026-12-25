// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338aa0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338aa0: conditional release (flag&1) of object at rcx, returns object pointer.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338aa0(void* self, char flag) {
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
