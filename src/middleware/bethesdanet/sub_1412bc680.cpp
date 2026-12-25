// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412bc680  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// Scalar deleting-destructor helper: if (flags & 1) release(self, 8); return self.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc680(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8u);
    return self;
}
