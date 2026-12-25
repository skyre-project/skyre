// MapMarker -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/MapMarker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MapMarker {
    static SKD_METHOD char CreatePlayerMarker();        // sub_14099a1a0
    static SKD_METHOD void AddPlayerLocationMarker(void* arr__p, const float* pos /* src: GUESS (medium) */); // sub_140999990
};
