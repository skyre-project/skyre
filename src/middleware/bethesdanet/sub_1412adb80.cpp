// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412adb80  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412adb80: if (flag & 1) sub_1415a743c(self, 0x10); return self;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412adb80(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
