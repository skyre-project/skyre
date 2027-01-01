// FloatingQuestMarker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FloatingQuestMarker.cpp;
// keep it in step with the class file.
// REAL BASES: HUDObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HUDObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HUDObject.h"

struct FloatingQuestMarker;

struct Struct_14093a090;  // classhdr: method type
struct FloatingQuestMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FloatingQuestMarker* self, unsigned int flags);
    /* 001 */ void (*Update)(FloatingQuestMarker* self);
    /* 002 */ bool (*ProcessMessage)(FloatingQuestMarker* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(FloatingQuestMarker* self, void* params);
    /* 004 */ void (*CleanUp)(FloatingQuestMarker* self);
};
static_assert(sizeof(FloatingQuestMarker_vtbl) == 0x28, "FloatingQuestMarker vtable");

struct FloatingQuestMarker : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FloatingQuestMarker();              // slot 000
    virtual SKD_METHOD void Update() override;          // slot 001  sub_140939480
    virtual void RegisterHUDComponent(FxDelegateArgs* params) override; // slot 003  retail: sub_14093a090

    // flat union member was: const FloatingQuestMarker_vtbl* vtbl;         // classhdr: vtable access

    float markerMinX;                         // 28  // src: GUESS (confidence: medium) (lower limit the projected screen x must reach for the marker to show)
    uint32_t unk2C;                           // 2C  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    float markerMaxX;                         // 30  // src: GUESS (confidence: medium) (upper limit of the projected screen x for the marker to show)
    uint32_t unk34;                           // 34  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk38;                           // 38  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk3C;                           // 3C  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk40;                           // 40  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk44;                           // 44  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk48;                           // 48  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    float markerMinY;                         // 4C  // src: GUESS (confidence: medium) (lower limit the projected screen y must reach for the marker to show)
    uint32_t unk50;                           // 50  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    float markerMaxY;                         // 54  // src: GUESS (confidence: medium) (upper limit of the projected screen y for the marker to show)
    uint32_t unk58;                           // 58  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk5C;                           // 5C  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk60;                           // 60  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk64;                           // 64  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk68;                           // 68  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk6C;                           // 6C  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    float screenLeft;                         // 70  // src: GUESS (confidence: medium) (near end of the span the projected x is scaled into)
    float screenTop;                          // 74  // src: GUESS (confidence: medium) (near end of the span the projected y is scaled into)
    float screenRight;                        // 78  // src: GUESS (confidence: medium) (far end of the span that the projected x from 0 to 1 is scaled into)
    float screenBottom;                       // 7C  // src: GUESS (confidence: medium) (far end of the span that the flipped projected y is scaled into)
    float clipOriginX;                        // 80  // src: GUESS (confidence: medium) (subtracted from screen x to get the display position of the clip)
    float clipOriginY;                        // 84  // src: GUESS (confidence: medium) (subtracted from screen y to get the display position of the clip)
    void* markerObjectInterface;              // 88  // src: GUESS (confidence: low) (interface pointer of a script value, releases the value)
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x4];
    void* unk98;                              // 98
    clib::BSTArray<void> markerClips;         // A0  BSTArray<void>  // src: GUESS (confidence: medium) (Array of GFxValue clips that Update shows, positions and hides per marker)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* RegisterHUDComponent(Struct_14093a090* ctx /* src: GUESS (low) */); // sub_14093a090
    __declspec(noinline) FloatingQuestMarker* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14093bda0
};

static_assert(sizeof(FloatingQuestMarker) == 0xB8, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, view) == 0x08, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, root) == 0x10, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, markerMinX) == 0x28, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk2C) == 0x2C, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, markerMaxX) == 0x30, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk34) == 0x34, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk38) == 0x38, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk3C) == 0x3C, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk40) == 0x40, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk44) == 0x44, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk48) == 0x48, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, markerMinY) == 0x4C, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk50) == 0x50, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, markerMaxY) == 0x54, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk58) == 0x58, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk5C) == 0x5C, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk60) == 0x60, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk64) == 0x64, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk68) == 0x68, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk6C) == 0x6C, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, screenLeft) == 0x70, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, screenTop) == 0x74, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, screenRight) == 0x78, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, screenBottom) == 0x7C, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, clipOriginX) == 0x80, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, clipOriginY) == 0x84, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, markerObjectInterface) == 0x88, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk90) == 0x90, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, unk98) == 0x98, "FloatingQuestMarker layout");
static_assert(offsetof(FloatingQuestMarker, markerClips) == 0xA0, "FloatingQuestMarker layout");
