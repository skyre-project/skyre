// name: GASDateObject::DateSetTime  // src: GUESS (confidence: high) (reports a wrong object as "Date", then passes the first argument as milliseconds to the object)
// Date.setTime() of ActionScript: the argument is the new time in milliseconds.
#include "gfx_fn_call.h"

namespace {
constexpr unsigned kObjectDate = 0x23;
}

extern "C" double GASValue_ToNumber(const gfx::Value* value, void* environment);  // 140d0e090: GASValue::ToNumber
extern "C" void GASDate_SetFromMilliseconds(void* date, long long milliseconds);  // 140dbd9c0

extern "C" void sub_140dbad20(const gfx::FunctionCall* call) {
    if (!GASFnCall_CheckThisPtr(call, kObjectDate)) {
        GASFnCall_ThisPtrError(call, "Date", nullptr, nullptr);
        return;
    }
    void* objectInterface = call->thisObject;
    if (call->argumentCount < 1)
        return;
    const double milliseconds = GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    GASDate_SetFromMilliseconds(gfx::ObjectOfInterface(objectInterface), (long long)milliseconds);
}
