// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413389e0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1413389e0: if (flags & 1) release(this, 0x10); return this (scalar deleting-dtor shape).
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413389e0(void* p, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10u);
    return p;
}
