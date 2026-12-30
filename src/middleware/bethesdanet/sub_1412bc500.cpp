// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc500  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bc500: if (flags & 1) release object via sub_1415a743c(this, 0x10); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412bc500(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(__int64, int))operator_delete_sized)(block, 0x10);
    return block;
}
