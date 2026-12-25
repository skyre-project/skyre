// name: std::weak_ptr::~weak_ptr  // src: GUESS (confidence: medium) (scalar deleting destructor of a callable that captured a weak pointer)
// Destroys a callable that captured a weak pointer; bit 0 of flags: also frees it.
#include <stddef.h>
#include "msvc_shared_ptr.h"

struct WeakCallable {
    const void* vtbl;                   // 00
    void* object;                       // 08
    msvc::RefCount* count;              // 10
};
static_assert(sizeof(WeakCallable) == 0x18, "callable layout");
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

extern "C" WeakCallable* sub_141392270(WeakCallable* self, unsigned flags) {
    msvc::RefCount* count = self->count;
    if (count && _InterlockedExchangeAdd(&count->weaks, -1) == 1)
        (*(const msvc::RefCountVtbl* const*)count)->deleteThis(count);
    if (flags & 1)
        operator_delete_sized(self, sizeof(WeakCallable));
    return self;
}
