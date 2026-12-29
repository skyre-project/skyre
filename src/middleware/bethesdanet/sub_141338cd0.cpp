// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141338cd0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_141338cd0: if (flags & 1) sub_1415a743c(this, 8); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_141338cd0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return (__int64)self;
}
