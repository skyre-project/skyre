// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (slot 1 of a callable: hands the result to a method of the captured object)
// Calls the lambda: the object it captured gets the result of the request.
#include "bnet_callable.h"
#include "bnet_callback.h"

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

extern "C" void sub_141397de0(void* object, Result* result);

extern "C" void sub_141396470(const bnet::PointerCallable* self, Result* params) {
    bnet::CallWithResult(sub_141397de0, self->target, params);
}
