// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the function: the result moves into its parameter)
// Calls the captured function with the result of a request, which moves into the function's parameter.
#include "bnet_callable.h"
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"

using Result = bnet::CallbackParams<msvc::SharedPointer>;

extern "C" Result* bnet_CallbackParams_ctor_81140(Result* self, Result* other) throw(...);  // 141281140: move constructor
extern "C" void sub_141423be0(void* target, Result* result) throw(...);

extern "C" void sub_141423af0(const bnet::PointerCallable* self, Result* result) noexcept {
    Result parameter;
    Result* moved = bnet_CallbackParams_ctor_81140(&parameter, result);
    sub_141423be0(self->target, moved);
    if (moved->answer.count)
        moved->answer.count->Release();
}
