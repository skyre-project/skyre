// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412adfd0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// Conditionally calls sub_1415a743c(obj, 8) when bit 0 of flags is set; returns obj.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412adfd0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
