// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412d23a0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
extern "C" void operator_delete_sized();  // 1415a743c

// Conditional deleting helper: if (flag & 1) release(this, 8); return this.
extern "C" void* sub_1412d23a0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0) {
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    }
    return self;
}
