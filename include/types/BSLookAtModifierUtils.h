// BSLookAtModifierUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BSLookAtModifierUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSLookAtModifier;  // classhdr: method type
struct hkaPose;
struct hkbGeneratorOutput__Tracks;
struct Struct_140bbeab0;  // classhdr: method type
struct BSLookAtModifierUtils {
    static SKD_METHOD void modifyInternal(BSLookAtModifier* lookAtModifier /* src: GUESS (medium) */, hkaPose* pose /* src: GUESS (medium) */, hkbGeneratorOutput__Tracks** outputHandle /* src: GUESS (medium) */, Struct_140bbeab0* context /* src: GUESS (medium) */); // sub_140bbeab0
};
