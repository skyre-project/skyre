// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141338d90  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141338d90: if (flags & 1) call sub_1415a743c(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_141338d90(__int64 a1, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(a1, 8);
    return a1;
}
