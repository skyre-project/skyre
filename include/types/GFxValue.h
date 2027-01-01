// GFxValue -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 11 accesses of the 13 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/GFxValue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxValue__ObjectInterface;

struct GFxValue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    GFxValue__ObjectInterface* pObjectInterface; // 00  // src: SCALEFORM_SDK (type)
    uint32_t Type;                            // 08
    unsigned char _pad_C[0x4];
    unsigned char Value[0x8];                         // 10

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) unsigned Release();                      // sub_140575960
    SKD_METHOD void* Construct_140575550();             // sub_140575550
    SKD_METHOD void SetNull(char value /* src: GUESS (low) */); // sub_1405b8130
    SKD_METHOD __int64 SetString(void* payload__p);     // sub_14093cf80
    SKD_METHOD long long Clear();                       // sub_14093cfe0
    SKD_METHOD void* Destruct_140e59d90(char flags /* src: GUESS (medium) */); // sub_140e59d90
    __declspec(noinline) unsigned long long ReleaseManagedObject(); // sub_14117b1b0
    SKD_METHOD long long SetNumber(double value /* src: GUESS (medium) */); // sub_140909030
};

static_assert(sizeof(GFxValue) == 0x18, "GFxValue layout");
static_assert(offsetof(GFxValue, pObjectInterface) == 0x00, "GFxValue layout");
static_assert(offsetof(GFxValue, Type) == 0x08, "GFxValue layout");
static_assert(offsetof(GFxValue, Value) == 0x10, "GFxValue layout");
