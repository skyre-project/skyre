// name: GASDateObject::DateSetSeconds  // src: GUESS (confidence: high) (changes the seconds of the local time)
// Date.setSeconds() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbac50(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int seconds = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    const int oldSeconds = date->local.msOfDay % gfx::kMsPerMinute / gfx::kMsPerSecond;
    gfx::AddTime(&date->local, gfx::kMsPerSecond * (seconds - oldSeconds));
    GASDate_UpdateGMT(date);
}
