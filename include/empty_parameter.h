// empty_parameter.h -- what a list of Papyrus parameters gives for an index past its end: a parameter without a name and a type.
// (our file, GPL-3.0-or-later)
#pragma once
#include "empty_fixed_string.h"

struct StaticEmptyParameter {
    StaticEmptyString name;  // 00
    void* type;              // 08  src: GUESS (medium)
    __forceinline StaticEmptyParameter() : type(nullptr) {}
};

__forceinline StaticEmptyParameter* GetEmptyParameter() {
    static StaticEmptyParameter parameter;
    return &parameter;
}
