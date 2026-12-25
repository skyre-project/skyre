// name: std::_Func_impl::_Delete_this  // src: GUESS (confidence: medium) (the slot of a std::function's callable that destroys it and frees it on request)
// Destroys a callable of a std::function whose lambda captured a shared pointer, and frees it if it is on the heap.
#include <stddef.h>
#include "msvc_shared_ptr.h"

struct Callable {
    const void* vtbl;                   // 00
    msvc::SharedPointer captured;       // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" void operator_delete_sized(void* memory, size_t size);  // 1415a743c: operator delete

extern "C" void sub_1412c2b20(Callable* self, bool isOnHeap) {
    if (self->captured.count)
        self->captured.count->Release();
    if (isOnHeap)
        operator_delete_sized(self, sizeof(Callable));
}
