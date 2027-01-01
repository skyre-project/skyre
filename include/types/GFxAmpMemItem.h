// GFxAmpMemItem -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 23 accesses of the 10 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxAmpMemItem/GFxAmpMemItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxAmpMemItemExtra;

struct GFxAmpMemItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxAmpMemItem();                    // slot 000 (no vtable struct)

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint64_t Name;                            // 10  
    uint32_t Value;                           // 18
    bool HasValue;                            // 1C
    bool StartExpanded;                       // 1D
    unsigned char _pad_1E[0x2];
    uint32_t ID;                              // 20
    unsigned char _pad_24[0x4];
    GFxAmpMemItemExtra* ImageData;            // 28
    void* Children;                           // 30  
    uint64_t childCount;                      // 38  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_40[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_140e582b0(void* src__p);       // sub_140e582b0
    SKD_METHOD void* SearchForName(const char* targetName /* src: GUESS (high) */); // sub_140e5fed0
    SKD_METHOD unsigned int SumValues(char* key /* src: GUESS (medium) */); // sub_140e5ff70
};

static_assert(sizeof(GFxAmpMemItem) == 0x48, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, RefCount) == 0x08, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, Name) == 0x10, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, Value) == 0x18, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, HasValue) == 0x1C, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, StartExpanded) == 0x1D, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, ID) == 0x20, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, ImageData) == 0x28, "GFxAmpMemItem layout");
static_assert(offsetof(GFxAmpMemItem, Children) == 0x30, "GFxAmpMemItem layout");
