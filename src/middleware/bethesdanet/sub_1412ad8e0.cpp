// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ad8e0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_1412ad8e0: cleanup of two stored callbacks; optionally calls sub_1415a743c(this, 0x4d0); returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad8e0(Struct_1412817b0* self, unsigned flag) noexcept {
    void (*f)(void*) = *(void (**)(void*))(&self->answerDeleter);
    if (f)
        f(self->answer);
    self->answer = 0;
    void (*g)(void*) = *(void (**)(void*))(&self->functionDeleter);
    if (g)
        g(self->function);
    self->function = 0;
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    return self;
}
