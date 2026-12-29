// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141338dc0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141338dc0: if (flags & 1) release(this, 8); return this (deleting-dtor tail)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338dc0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
