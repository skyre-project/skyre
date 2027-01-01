// NiTransform -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTransform.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NiStream;  // classhdr: method type
struct NiTransform {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::NiMatrix3 rotate;                   // 00  NiMatrix3
    clib::NiPoint3 translate;                 // 24  NiPoint3
    float scale;                              // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Invert(float* inverse /* src: GUESS (medium) */); // sub_1406bdfd0
    SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140ef5d50
    SKD_METHOD void SaveBinary(NiStream* stream /* name src: FO4_PDB */); // sub_140ef5dc0
    SKD_METHOD bool IsIdentity();                       // sub_140ef5c60
    SKD_METHOD bool IsDifferent(const clib::NiTransform* b__p); // sub_140ef5bc0
};

static_assert(sizeof(NiTransform) == 0x34, "NiTransform layout");
static_assert(offsetof(NiTransform, rotate) == 0x00, "NiTransform layout");
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform layout");
static_assert(offsetof(NiTransform, scale) == 0x30, "NiTransform layout");
