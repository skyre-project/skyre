// hkSubString -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkSubString/hkSubString.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkSubString {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    char* start;                              // 00
    char* end;                                // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int sub_140abb380(void* rhs__p);         // sub_140abb380
};

static_assert(sizeof(hkSubString) == 0x10, "hkSubString layout");
static_assert(offsetof(hkSubString, start) == 0x00, "hkSubString layout");
static_assert(offsetof(hkSubString, end) == 0x08, "hkSubString layout");
