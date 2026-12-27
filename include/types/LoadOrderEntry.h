// LoadOrderEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadOrderEntry/LoadOrderEntry.cpp, src/game/misc/LoadOrderEntry/LoadOrderEntry_p2.cpp, src/game/misc/LoadOrderEntry/LoadOrderEntry_p3.cpp, src/game/misc/LoadOrderEntry/LoadOrderEntry_p4.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element.h"

struct Struct_1415fff20;
struct UI_Text3;
struct UI_image;
struct LoadOrderEntry;

struct LoadOrderEntry_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
};
static_assert(sizeof(LoadOrderEntry_vtbl) == 0x88, "LoadOrderEntry vtable");

struct LoadOrderEntry : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadOrderEntry();                   // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1416004e0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415fff20
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1416005e0
    virtual void vf6(bool a2) override;                 // slot 006  retail: sub_141600750
    virtual void vf7() override;                        // slot 007  retail: sub_141600550
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown

    // flat union member was: const LoadOrderEntry_vtbl* vtbl;              // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    UI_Text3* unk58;                          // 58  (retail code: UI_Text3)
    UI_Text3* unk60;                          // 60  (retail code: UI_Text3)
    UI_Text3* unk68;                          // 68  (retail code: UI_Text3)
    UI_Text3* unk70;                          // 70  (retail code: UI_Text3)
    UI_image* unk78;                          // 78  (retail code: UI_image)
    UI_image* unk80;                          // 80  (retail code: UI_image)
    void* unk88;                              // 88
    void* unk90;                              // 90
    uint8_t unk98;                            // 98  std::uint8_t
    unsigned char _pad_99[0x7];
    Struct_1415fff20* unkA0;                  // A0  (retail code: Struct_1415fff20)
    uint8_t unkA8;                            // A8  std::uint8_t
    unsigned char _pad_A9[0x7];
    void* unkB0;                              // B0
    uint64_t unkB8;                           // B8  std::uint64_t
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint8_t unkD8;                            // D8  std::uint8_t
    unsigned char _pad_D9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Reset();                       // sub_1416004e0
    SKD_METHOD LoadOrderEntry* Construct_141601950(void* parent /* src: GUESS (medium) */); // sub_141601950
    SKD_METHOD long long Construct_141601360(void* parent /* src: GUESS (medium) */, char* data /* src: GUESS (low) */, const char** labelPtr /* src: GUESS (low) */, const char* suffix /* src: GUESS (medium) */, void** nameSrc /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_141601360
    SKD_METHOD void Update(float dt /* src: GUESS (medium) */); // sub_1415fff20
    SKD_METHOD void Destruct_141600d50();                         // sub_141600d50
    SKD_METHOD LoadOrderEntry* Construct_141600de0(void* parent /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */); // sub_141600de0
    SKD_METHOD void MoveCenterTo_141600550(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_141600550
    SKD_METHOD void InitControls();                     // sub_1416007d0
    SKD_METHOD void MakeTexts();                        // sub_141620170
};

static_assert(sizeof(LoadOrderEntry) == 0xE0, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, visible) == 0x08, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, enabled) == 0x09, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk0A) == 0x0A, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, left) == 0x0C, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, top) == 0x10, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, right) == 0x14, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, bottom) == 0x18, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk20) == 0x20, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk28) == 0x28, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, button3) == 0x30, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, childrenBegin) == 0x38, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, childrenEnd) == 0x40, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, childrenCapacityEnd) == 0x48, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk50) == 0x50, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk58) == 0x58, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk60) == 0x60, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk68) == 0x68, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk70) == 0x70, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk78) == 0x78, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk80) == 0x80, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk88) == 0x88, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk90) == 0x90, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unk98) == 0x98, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkA0) == 0xA0, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkA8) == 0xA8, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkB0) == 0xB0, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkB8) == 0xB8, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkC0) == 0xC0, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkC8) == 0xC8, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkD0) == 0xD0, "LoadOrderEntry layout");
static_assert(offsetof(LoadOrderEntry, unkD8) == 0xD8, "LoadOrderEntry layout");
