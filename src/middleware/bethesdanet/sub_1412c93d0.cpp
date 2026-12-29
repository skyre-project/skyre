// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c93d0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412c93d0: if (flags & 1) release this via sub_1415a743c(this, 0x10); return this.
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c93d0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
