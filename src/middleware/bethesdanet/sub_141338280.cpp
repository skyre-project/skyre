// name: bnet::Callback::`scalar deleting destructor'_141338280  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_141338280: teardown of two stored callback+arg pairs; optional free when a2&1; returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" char* sub_141338280(Struct_1412817b0* self, unsigned flags) noexcept {
    void (*f1)(void*) = *(void (**)(void*))(&self->answerDeleter);
    if (f1)
        f1(self->answer);
    self->answer = 0;

    void (*f2)(void*) = *(void (**)(void*))(&self->functionDeleter);
    if (f2)
        f2(self->function);
    self->function = 0;

    if (flags & 1)
        operator_delete_sized((char*)self, 0x4d0);
    return (char*)self;
}
