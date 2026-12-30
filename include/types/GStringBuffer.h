// GStringBuffer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 45 accesses of the 17 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GStringBuffer/GStringBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/_hk.h"

struct GMemoryHeap;

struct GStringBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    char* pData;                              // 00
    uint64_t Size;                            // 08
    uint64_t BufferSize;                      // 10
    uint64_t GrowSize;                        // 18
    bool LengthIsSize;                        // 20
    unsigned char _pad_21[0x7];
    GMemoryHeap* pHeap;                       // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct_140cfca50(unsigned long long* handle /* src: GUESS (medium) */, size_t capacity /* src: GUESS (medium) */); // sub_140cfca50
    SKD_METHOD GStringBuffer* Construct_140cfcac0(const char* name /* src: GUESS (medium) */, size_t capacity /* src: GUESS (low) */); // sub_140cfcac0
    SKD_METHOD void fk05_ComputeRoundedCapacity(unsigned long long requestedSize /* src: GUESS (medium) */); // sub_140cff3c0
};

static_assert(sizeof(GStringBuffer) == 0x30, "GStringBuffer layout");
static_assert(offsetof(GStringBuffer, pData) == 0x00, "GStringBuffer layout");
static_assert(offsetof(GStringBuffer, Size) == 0x08, "GStringBuffer layout");
static_assert(offsetof(GStringBuffer, BufferSize) == 0x10, "GStringBuffer layout");
static_assert(offsetof(GStringBuffer, GrowSize) == 0x18, "GStringBuffer layout");
static_assert(offsetof(GStringBuffer, LengthIsSize) == 0x20, "GStringBuffer layout");
static_assert(offsetof(GStringBuffer, pHeap) == 0x28, "GStringBuffer layout");
