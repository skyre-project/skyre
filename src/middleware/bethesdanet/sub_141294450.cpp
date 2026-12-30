// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141294450  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Scalar deleting-destructor shape: conditionally frees this (16-byte block) and returns it.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_141294450(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(block, 0x10u);
    return block;
}
