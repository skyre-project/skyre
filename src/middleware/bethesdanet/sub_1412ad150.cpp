// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad150  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412ad150: if (flags & 1) sized-delete(this, 0x10); return this (scalar deleting dtor tail)
typedef void (*sub_1415a743c_fn)(void*, unsigned long long);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad150(void* self, char flags) {
    if ((flags & 1) != 0)
        ((sub_1415a743c_fn)operator_delete_sized)(self, 0x10);
    return self;
}
