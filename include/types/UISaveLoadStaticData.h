// UISaveLoadStaticData -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/UISaveLoadStaticData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;
// a namespace in the original
struct BGSLoadGameBuffer;  // classhdr: method type
struct UISaveLoadStaticData {
    static SKD_METHOD void* SaveGame(BGSSaveGameBuffer* self);                        // sub_140991910
    static SKD_METHOD void* LoadGame(BGSLoadGameBuffer* self /* src: GUESS (high) */); // sub_140991960
    static SKD_METHOD void Revert(BGSLoadGameBuffer* self /* src: GUESS (low) object passed to every init helper */); // sub_1409919b0
};
