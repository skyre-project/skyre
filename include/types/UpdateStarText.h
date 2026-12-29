// UpdateStarText -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/UpdateStarText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiCamera;

struct UpdateStarText {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UpdateStarText();                   // slot 000 (no vtable struct)

    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    clib::BSTArray<clib::GFxValue> unk28;     // 28  BSTArray<GFxValue>
    NiCamera* camera;                         // 40
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140981f30
    SKD_METHOD void* Construct_140981940(void* a2__p, void* const* targetPtrs /* src: GUESS (low) */); // sub_140981940
};

static_assert(sizeof(UpdateStarText) == 0x50, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, unk08) == 0x08, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, unk10) == 0x10, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, unk18) == 0x18, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, pad1C) == 0x1C, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, unk20) == 0x20, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, unk28) == 0x28, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, camera) == 0x40, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, unk48) == 0x48, "UpdateStarText layout");
static_assert(offsetof(UpdateStarText, pad4C) == 0x4C, "UpdateStarText layout");
