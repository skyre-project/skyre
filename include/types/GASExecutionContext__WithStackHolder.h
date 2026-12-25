// GASExecutionContext__WithStackHolder -- Scaleform class (src: SCALEFORM_SDK): the class part of the names of the 2 methods that take it as `this` (140d1c690 140d1cc90);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GASExecutionContext__WithStackHolder {
    void* unk00;                              // 00
    void* unk08;                              // 08
};
static_assert(sizeof(GASExecutionContext__WithStackHolder) == 0x10, "GASExecutionContext__WithStackHolder layout");
static_assert(offsetof(GASExecutionContext__WithStackHolder, unk00) == 0x00, "GASExecutionContext__WithStackHolder layout");
static_assert(offsetof(GASExecutionContext__WithStackHolder, unk08) == 0x08, "GASExecutionContext__WithStackHolder layout");
