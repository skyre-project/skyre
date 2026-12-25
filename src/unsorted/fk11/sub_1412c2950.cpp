// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (vtable slot 0 of a std::function callable: copies the lambda with its captured shared_ptr)
// Copies a lambda that captured a shared_ptr into the room of another std::function.
#include "msvc_function.h"
#include "msvc_shared_ptr.h"

struct SharedPtrLambda : msvc::FunctionImplementation {
    msvc::SharedPointer captured;  // 08
};
static_assert(sizeof(SharedPtrLambda) == 0x18, "SharedPtrLambda layout");

extern "C" const msvc::FunctionVtbl vtbl_141adea20;

extern "C" SharedPtrLambda* sub_1412c2950(const SharedPtrLambda* self, SharedPtrLambda* copy) {
    copy->vtbl = &vtbl_141adea20;
    copy->captured.object = nullptr;
    copy->captured.count = nullptr;
    if (self->captured.count)
        _InterlockedIncrement(&self->captured.count->uses);
    copy->captured = self->captured;
    return copy;
}
