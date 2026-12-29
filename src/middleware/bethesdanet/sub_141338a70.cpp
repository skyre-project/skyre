// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338a70  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338a70: conditional sized delete (size 0x10) when flag bit 0 is set; returns this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141338a70(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
