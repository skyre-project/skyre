// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412c99f0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_1412c99f0: if (a2 & 1) call sub_1415a743c(this, 8); returns a1 unchanged.
extern "C" void operator_delete_sized(__int64, unsigned long long);  // 1415a743c

extern "C" __int64 sub_1412c99f0(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
