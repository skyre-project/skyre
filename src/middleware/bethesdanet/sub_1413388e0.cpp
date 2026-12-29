// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413388e0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1413388e0: scalar deleting-dtor helper; if (flags&1) sized-free(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413388e0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
