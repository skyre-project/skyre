// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412adac0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412adac0: scalar deleting-dtor shape; if (flags & 1) free this (size 0x10), return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412adac0(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(block, 0x10);
    return block;
}
