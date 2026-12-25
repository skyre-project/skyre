// name: GASDateObject::DateSetYear  // src: GUESS (confidence: high) (changes the year of the local time; 0 to 99 mean 1900 to 1999)
// Date.setYear() of ActionScript.
#include "gfx_date.h"

extern "C" void sub_140dbada0(const gfx::FunctionCall* call) {
    gfx::DateObject* date;
    if (!gfx::GetDateToChange(call, &date))
        return;
    const int year = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    gfx::SetYear(&date->local, gfx::FullYear(year));
    GASDate_UpdateGMT(date);
}
