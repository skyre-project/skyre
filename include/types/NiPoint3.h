// NiPoint3 -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiPoint3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NiStream;  // classhdr: method type
struct NiPoint3 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    float x;                                  // 00
    float y;                                  // 04
    float z;                                  // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetZAngleFromVector();             // sub_140edbdc0
    SKD_METHOD void SaveBinary(NiStream* ctx);          // sub_140edc070
    static SKD_METHOD unsigned* InitSqrtTable();        // sub_140edc130
    static SKD_METHOD void* _SDMInit();                 // sub_140f05990
    static SKD_METHOD void _SDMShutdown();              // sub_140f059b0
    SKD_METHOD bool IsOk();                             // sub_140edbd10
    SKD_METHOD float GetUnclampedZAngleFromVector();    // sub_140edbe70
    SKD_METHOD void TransformPoint(float *matrix /* src: GUESS (high) */, float *out /* src: GUESS (high) */); // sub_140edbef0
};

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 layout");
static_assert(offsetof(NiPoint3, x) == 0x00, "NiPoint3 layout");
static_assert(offsetof(NiPoint3, y) == 0x04, "NiPoint3 layout");
static_assert(offsetof(NiPoint3, z) == 0x08, "NiPoint3 layout");
