// name: GASDateObject::DateSetUTCFullYear  // src: GUESS (confidence: high) (changes the year of world time)
// Date.setUTCFullYear() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbb7b0(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int year = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    gfx::SetYear(&date->world, year);
    GASDateObject_UpdateLocal(date);
}
