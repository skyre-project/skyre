// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad240  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// Conditional sized delete (size 0x10) of `this` when bit0 of flags is set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad240(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
