// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad270  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412ad270: if (flags & 1) call sub_1415a743c(this, 16); return this.
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad270(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(self, 0x10);
    return self;
}
