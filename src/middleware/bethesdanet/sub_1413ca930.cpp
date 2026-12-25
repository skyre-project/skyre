// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (slot 1 of a callable: hands the result to a method of the captured object)
// Calls the lambda: the object it captured gets the result of the request.
#include "bnet_callable.h"
#include "bnet_callback.h"

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

extern "C" void SessionLogin_OnLoggedIn(void* object, Result* result);  // 141434090

extern "C" void sub_1413ca930(const bnet::PointerCallable* self, Result* params) {
    bnet::CallWithResult(SessionLogin_OnLoggedIn, self->target, params);
}
