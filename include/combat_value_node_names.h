// The type names of CombatBehaviorTreeValueNode<T>: built on first use, one string for all the functions that hand it out.
#pragma once
#include "static_fixed_name.h"

__forceinline char*& CombatValueNodeUIntName() {
    static StaticFixedName name;
    return name.data;
}

__forceinline char*& CombatValueNodeFloatName() {
    static StaticFixedName name;
    return name.data;
}
