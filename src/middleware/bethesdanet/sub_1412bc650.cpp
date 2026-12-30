// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412bc650  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412bc650(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(block, 8u);
    return block;
}
