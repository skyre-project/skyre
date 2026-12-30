// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9660  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412c9660: if (flags & 1) sub_1415a743c(this, 0x10); return this;
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412c9660(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
