// name: GASDateObject::DateSetMinutes  // src: GUESS (confidence: high) (changes the minutes of the local time)
// Date.setMinutes() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbaa00(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int minutes = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    const int oldMinutes = date->local.msOfDay % gfx::kMsPerHour / gfx::kMsPerMinute;
    gfx::AddTime(&date->local, gfx::kMsPerMinute * (minutes - oldMinutes));
    GASDate_UpdateGMT(date);
}
