// AIProcessPriv -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/AIProcessPriv.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct AIProcessPriv {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD bool EvaluateReferenceforAcquire(TESObjectREFR* reference, void* search__p); // sub_1406ef320
};
