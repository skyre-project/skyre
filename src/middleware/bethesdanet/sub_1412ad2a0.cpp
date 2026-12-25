// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad2a0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412ad2a0: scalar deleting dtor helper; if (flags & 1) sized-free(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad2a0(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
