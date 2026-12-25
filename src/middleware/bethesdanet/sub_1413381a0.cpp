// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413381a0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1413381a0: if (flag & 1) release(this, 0x10); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413381a0(void* self, char flag) {
    if ((flag & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
