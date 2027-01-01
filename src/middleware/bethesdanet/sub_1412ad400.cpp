// name: bnet::Callback::`scalar deleting destructor'_1412ad400  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<std::vector<> >,bnet::HttpResponseInfo>)
// Clears two owned callbacks/pointers in an object, conditionally frees it (size 0x4d0), returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad400(Struct_1412817b0* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    typedef void (*Fn)(void*);
    Fn f = *(Fn*)&self->answerDeleter;
    if (f)
        f(self->answer);
    self->answer = 0;
    Fn g = *(Fn*)&self->functionDeleter;
    if (g)
        g(self->function);
    self->function = 0;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    return self;
}
