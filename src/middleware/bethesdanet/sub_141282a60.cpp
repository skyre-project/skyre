// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141282a60  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// Deleting-destructor helper: if (flags & 1) free this as a 16-byte block; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

#pragma comment(linker, "/alternatename:sub_1415a743c=sub_1415a743c")

extern "C" void* sub_141282a60(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}

#pragma comment(linker, "/include:sub_1415a743c")
