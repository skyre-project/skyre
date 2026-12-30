// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_14129a620  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_14129a620: if (flags & 1) call sub_1415a743c (size 8); returns its first argument.
extern "C" void operator_delete_sized(long long, unsigned long long);  // 1415a743c

extern "C" long long sub_14129a620(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(block, 0x8);
    return block;
}
