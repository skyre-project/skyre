// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (slot 1 of a callable: hands the result to a method of the captured object)
// Calls the lambda: the object it captured gets the result of the request.
#include "bnet_callable.h"
#include "bnet_callback.h"

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

extern "C" void sub_1413a59a0(void* object, Result* result);

extern "C" void sub_1413a5450(const bnet::PointerCallable* self, Result* params) {
    bnet::CallWithResult(sub_1413a59a0, self->target, params);
}
