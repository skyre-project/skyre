// name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (copies vtable and two fields, bumps refcount at a1[2]+8 with InterlockedIncrement, returns a2)
// Copies a lambda that holds a std::shared_ptr, for std::function.
#include <intrin.h>

extern "C" const char vtbl_141adeac8[];  // of the lambda's std::_Func_impl_no_alloc

namespace {

struct RefCounts {
    const void* vtbl;
    volatile long uses;  // 08
};

struct Callable {
    const void* vtbl;                   // 00
    void* object;                       // 08  the shared_ptr
    RefCounts* counts;                  // 10
};

}  // namespace

extern "C" Callable* sub_1412c2850(const Callable* self, Callable* target) {
    target->vtbl = vtbl_141adeac8;
    if (self->counts)
        _InterlockedIncrement(&self->counts->uses);
    target->object = self->object;
    target->counts = self->counts;
    return target;
}
