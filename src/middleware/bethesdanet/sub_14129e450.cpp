// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129e450  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// Conditional sized delete of 16-byte object (flags bit 0), returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_14129e450(long long a1, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
