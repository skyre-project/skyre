// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141283370  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141283370: scalar deleting wrapper; if (flags & 1) frees this with size 8, returns this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141283370(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
