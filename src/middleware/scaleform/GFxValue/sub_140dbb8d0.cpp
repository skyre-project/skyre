// name: GASDateObject::DateSetUTCHours  // src: GUESS (confidence: high) (changes the hours of world time)
// Date.setUTCHours() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbb8d0(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int hours = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    const int oldHours = date->world.msOfDay / gfx::kMsPerHour;
    gfx::AddTime(&date->world, gfx::kMsPerHour * (hours - oldHours));
    GASDateObject_UpdateLocal(date);
}
