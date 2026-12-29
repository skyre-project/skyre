// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412d2370  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_1412d2370: if (flags & 1) sub_1415a743c(this, 8); return this;  (scalar deleting dtor tail)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d2370(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
