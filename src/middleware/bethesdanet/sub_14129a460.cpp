// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129a460  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129a460: conditional sized free of this (16 bytes) when flag bit 0 set; returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a460(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
