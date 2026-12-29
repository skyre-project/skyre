// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc230  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412bc230: scalar deleting-dtor wrapper; if (flags & 1) sized-delete(this, 0x10); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc230(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
