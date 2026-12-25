// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412d1f00  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412d1f00: scalar deleting-dtor tail; if (flags & 1) sized-free(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412d1f00(void* p, char flags) {
    if (flags & 1) ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10);
    return p;
}
