// name: GASDateObject::DateSetUTCMilliseconds  // src: GUESS (confidence: high) (changes the last three digits of the time in world time)
// Date.setUTCMilliseconds() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbb980(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int milliseconds = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    gfx::AddTime(&date->world, milliseconds - date->world.msOfDay % gfx::kMsPerSecond);
    GASDateObject_UpdateLocal(date);
}
