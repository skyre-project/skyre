// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9190  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412c9190: scalar deleting destructor (if (flags & 1) free(this, 16); return this)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412c9190(__int64 a1, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
