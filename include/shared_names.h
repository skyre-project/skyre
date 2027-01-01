// shared_names.h -- names that more than one function asks for: each is made at its first use, and all functions share the one object.
#pragma once
#include "static_fixed_name.h"

namespace shared_names {
__forceinline StaticFixedName& BeamEnd() {
    static StaticFixedName name("BeamEnd");
    return name;
}
__forceinline StaticFixedName& FrontHorseCarriage01() {
    static StaticFixedName name("FrontHorseCarriage01");
    return name;
}
__forceinline StaticFixedName& IdleBedGetUp() {
    static StaticFixedName name("idleBedGetUp");
    return name;
}
__forceinline StaticFixedName& IdleChairGetUp() {
    static StaticFixedName name("idleChairGetUp");
    return name;
}
__forceinline StaticFixedName& IdleSleepGetUp() {
    static StaticFixedName name("idleSleepGetUp");
    return name;
}
}
