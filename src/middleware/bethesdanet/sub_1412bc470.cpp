// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc470  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bc470: if (flags & 1) call sub_1415a743c(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412bc470(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(block, 0x10u);
    return block;
}
