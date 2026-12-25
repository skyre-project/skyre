// NiFrustum -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiFrustum.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NiFrustum {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    float fLeft;                              // 00
    float fRight;                             // 04
    float fTop;                               // 08
    float fBottom;                            // 0C
    float fNear;                              // 10
    float fFar;                               // 14
    bool bOrtho;                              // 18
    unsigned char _pad_19[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float* Construct_140ef89f0(float left /* src: GUESS (medium) */, float right /* src: GUESS (medium) */, float top /* src: GUESS (medium) */, float bottom /* src: GUESS (medium) */, float nearZ /* src: GUESS (medium) */, float farZ /* src: GUESS (medium) */, bool ortho /* src: GUESS (medium) */); // sub_140ef89f0
};

static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum layout");
static_assert(offsetof(NiFrustum, fLeft) == 0x00, "NiFrustum layout");
static_assert(offsetof(NiFrustum, fRight) == 0x04, "NiFrustum layout");
static_assert(offsetof(NiFrustum, fTop) == 0x08, "NiFrustum layout");
static_assert(offsetof(NiFrustum, fBottom) == 0x0C, "NiFrustum layout");
static_assert(offsetof(NiFrustum, fNear) == 0x10, "NiFrustum layout");
static_assert(offsetof(NiFrustum, fFar) == 0x14, "NiFrustum layout");
static_assert(offsetof(NiFrustum, bOrtho) == 0x18, "NiFrustum layout");
