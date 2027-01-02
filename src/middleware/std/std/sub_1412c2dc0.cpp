// name: std::_Func_impl_no_alloc::_Delete_this_1412c2dc0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
#include <stddef.h>
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include "types/std__Ref_count_base.h"

struct Callable {
    const void* vtbl;                   // 00
    msvc::SharedPointer captured;       // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" void operator_delete_sized(void* memory, size_t size);  // 1415a743c: operator delete

extern "C" void sub_1412c2dc0(Callable* self, bool isOnHeap) {
    if (self->captured.count)
        self->captured.count->Release();
    if (isOnHeap)
        operator_delete_sized(self, sizeof(Callable));
}
