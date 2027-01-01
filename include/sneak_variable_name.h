// The name of the animation graph variable that says an actor sneaks. One object for the two places that set the variable.
#pragma once

#include "static_fixed_name.h"

__forceinline char** SneakVariableName() {
    static StaticFixedName name("iIsInSneak");
    return &name.data;
}
