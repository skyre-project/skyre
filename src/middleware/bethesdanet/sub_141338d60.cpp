// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141338d60  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141338d60: if (flags & 1) release this via sub_1415a743c; return this
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_141338d60(void* self, char flags) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
