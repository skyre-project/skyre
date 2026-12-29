// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_14129e7d0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_14129e7d0: if (flags & 1) sub_1415a743c(p, 8); return p;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14129e7d0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
