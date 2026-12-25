// TESHarvestEvent -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/TESHarvestEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct TESHarvestEvent {
    static SKD_METHOD void RegisterSink(void* harvestedEvent__p); // sub_1401ee3e0
    static SKD_METHOD void UnregisterSink(void* apSink__p); // sub_1401ee410
};
