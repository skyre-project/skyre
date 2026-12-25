// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9130  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412c9130: scalar deleting-dtor shape; if (flags & 1) free(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412c9130(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
