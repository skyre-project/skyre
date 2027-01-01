// name: bnet::Callback::`scalar deleting destructor'_14129e4b0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129e4b0: release two owned callbacks/pointers, optionally free object (size 0x4d0), return self
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e4b0(Struct_1412817b0* result, unsigned flag) noexcept {
    void (*function)(void*) = *(void (**)(void*))(&result->answerDeleter);
    if (function)
        function(result->answer);
    result->answer = 0;
    void (*release)(void*) = *(void (**)(void*))(&result->functionDeleter);
    if (release)
        release(result->function);
    result->function = 0;
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(result, 0x4d0);
    return result;
}
