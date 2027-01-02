// NiPick -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiPick.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiAVObject;

struct NiPick {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t pickType;                        // 00  REX::TEnumSet<PickType, std::uint32_t>
    uint32_t sortType;                        // 04  REX::TEnumSet<SortType, std::uint32_t>
    uint32_t intersectType;                   // 08  REX::TEnumSet<IntersectType, std::uint32_t>
    uint32_t coordinateType;                  // 0C  REX::TEnumSet<CoordinateType, std::uint32_t>
    bool frontOnly;                           // 10
    bool observeAppCullFlag;                  // 11
    bool returnNormal;                        // 12
    bool returnSmoothNormal;                  // 13
    bool returnTexture;                       // 14
    bool returnColor;                         // 15
    uint16_t pad16;                           // 16  std::uint16_t
    NiAVObject* root;                         // 18  NiPointer<NiAVObject>
    clib::NiPick__Results pickResults;        // 20  Results
    clib::NiPoint3 origin;                    // 40  NiPoint3
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiPick* Construct(unsigned short cap /* src: GUESS (medium) array capacity */, unsigned short w /* src: GUESS (low) second 16-bit field */); // sub_140f1f810
    __declspec(noinline) void Destruct() noexcept;                         // sub_140f1f8d0
    SKD_METHOD unsigned long long PickObjects(void* query /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, char resetCount /* src: GUESS (medium) */); // sub_140f1f920
    SKD_METHOD unsigned char PickNodeRecursive(float* point /* src: GUESS (medium) */, void* pickOut /* src: GUESS (low) */, float slack /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */); // sub_140fcd210
    SKD_METHOD unsigned char PickWithTolerance(void* ctxA__p, void* ctxB__p, float tolerance /* src: GUESS (medium) */, NiAVObject* target /* src: GUESS (medium) */, char resetRoot /* src: GUESS (medium) */); // sub_140fcd130
};

static_assert(sizeof(NiPick) == 0x50, "NiPick layout");
static_assert(offsetof(NiPick, pickType) == 0x00, "NiPick layout");
static_assert(offsetof(NiPick, sortType) == 0x04, "NiPick layout");
static_assert(offsetof(NiPick, intersectType) == 0x08, "NiPick layout");
static_assert(offsetof(NiPick, coordinateType) == 0x0C, "NiPick layout");
static_assert(offsetof(NiPick, frontOnly) == 0x10, "NiPick layout");
static_assert(offsetof(NiPick, observeAppCullFlag) == 0x11, "NiPick layout");
static_assert(offsetof(NiPick, returnNormal) == 0x12, "NiPick layout");
static_assert(offsetof(NiPick, returnSmoothNormal) == 0x13, "NiPick layout");
static_assert(offsetof(NiPick, returnTexture) == 0x14, "NiPick layout");
static_assert(offsetof(NiPick, returnColor) == 0x15, "NiPick layout");
static_assert(offsetof(NiPick, pad16) == 0x16, "NiPick layout");
static_assert(offsetof(NiPick, root) == 0x18, "NiPick layout");
static_assert(offsetof(NiPick, pickResults) == 0x20, "NiPick layout");
static_assert(offsetof(NiPick, origin) == 0x40, "NiPick layout");
static_assert(offsetof(NiPick, pad4C) == 0x4C, "NiPick layout");
