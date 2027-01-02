// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14129e770  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_14129e770: conditional sized-free helper (scalar deleting-dtor shape); returns this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_14129e770(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(block, 8);
    return block;
}
