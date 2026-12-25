// name: GASDateObject::DateSetUTCMinutes  // src: GUESS (confidence: high) (changes the minutes of world time)
// Date.setUTCMinutes() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbba30(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int minutes = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    const int oldMinutes = date->world.msOfDay % gfx::kMsPerHour / gfx::kMsPerMinute;
    gfx::AddTime(&date->world, gfx::kMsPerMinute * (minutes - oldMinutes));
    GASDateObject_UpdateLocal(date);
}
