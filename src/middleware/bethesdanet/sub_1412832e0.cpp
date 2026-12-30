// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412832e0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_1412832e0(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(block, 8);
    return block;
}
