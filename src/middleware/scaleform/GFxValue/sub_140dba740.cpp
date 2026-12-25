// name: GASDateObject::DateSetFullYear  // src: GUESS (confidence: high) (changes the year of the local time)
// Date.setFullYear() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dba740(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int year = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    gfx::SetYear(&date->local, year);
    GASDate_UpdateGMT(date);
}
