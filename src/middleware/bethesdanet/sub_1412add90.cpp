// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412add90  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412add90: if (flag & 1) sub_1415a743c(this, 8); return this;  (scalar deleting dtor shape)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412add90(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1) ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
