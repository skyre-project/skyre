// BSPlatform__BSUserContentCollection -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUserContentCollection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSUserContentCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUserContentCollection(); // slot 000 (no vtable struct)

    clib::BSString unk08;                     // 08  BSString
    clib::BSString unk18;                     // 18  BSString
    clib::BSString unk28;                     // 28  BSString
    clib::BSString unk38;                     // 38  BSString
    clib::BSString unk48;                     // 48  BSString
    clib::BSString unk58;                     // 58  BSString
    clib::BSString unk68;                     // 68  BSString
    clib::BSString unk78;                     // 78  BSString
    uint8_t unk88[24];                        // 88  std::uint8_t [0x18]
    clib::BSString unkA0;                     // A0  BSString
    uint8_t unkB0[40];                        // B0  std::uint8_t [0x28]
    uint8_t unkD8;                            // D8  std::uint8_t
    uint8_t unkD9;                            // D9  std::uint8_t
    uint8_t unkDA;                            // DA  std::uint8_t
    uint8_t unkDB;                            // DB  std::uint8_t
    uint8_t unkDC;                            // DC  std::uint8_t
    uint8_t unkDD;                            // DD  std::uint8_t
    uint8_t unkDE;                            // DE  std::uint8_t
    uint8_t unkDF;                            // DF  std::uint8_t
    uint8_t unkE0;                            // E0  std::uint8_t
    uint8_t unkE1;                            // E1  std::uint8_t
    uint8_t unkE2;                            // E2  std::uint8_t
    uint8_t unkE3;                            // E3  std::uint8_t
    uint8_t unkE4;                            // E4  std::uint8_t
    uint8_t unkE5;                            // E5  std::uint8_t
    unsigned char _pad_E6[0x2];
    uint32_t unkE8;                           // E8  std::uint32_t
    uint32_t unkEC;                           // EC  std::uint32_t
    uint64_t unkF0;                           // F0  std::uint64_t
    uint64_t unkF8;                           // F8  std::uint64_t
    uint64_t unk100;                          // 100  std::uint64_t
    void* unk108;                             // 108
    uint64_t unk110;                          // 110  std::uint64_t
    void* unk118;                             // 118
    clib::BSTArray<void> unk120;              // 120  BSTArray<void>
    clib::BSTArray<void> unk138;              // 138  BSTArray<void>
    clib::BSTArray<void> unk150;              // 150  BSTArray<void>
    clib::BSTArray<void> unk168;              // 168  BSTArray<void>
    clib::BSTArray<void> unk180;              // 180  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* BSUserContentCollection(char* a2); // sub_1405acdb0
    SKD_METHOD BSPlatform__BSUserContentCollection* BSPlatform_ScalarDeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1405ad950
    SKD_METHOD BSPlatform__BSUserContentCollection* BSUserContentCollection_141274f70(); // sub_141274f70
    SKD_METHOD BSPlatform__BSUserContentCollection* sub_1412750d0(long long arg /* src: GUESS (low) */); // sub_1412750d0
    SKD_METHOD BSPlatform__BSUserContentCollection* BSUserContentCollectionDerived(long long a2); // sub_141275120
    SKD_METHOD void Destruct_141275170();               // sub_141275170
};

static_assert(sizeof(BSPlatform__BSUserContentCollection) == 0x198, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk08) == 0x08, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk18) == 0x18, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk28) == 0x28, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk38) == 0x38, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk48) == 0x48, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk58) == 0x58, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk68) == 0x68, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk78) == 0x78, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk88) == 0x88, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkA0) == 0xA0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkB0) == 0xB0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkD8) == 0xD8, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkD9) == 0xD9, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDA) == 0xDA, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDB) == 0xDB, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDC) == 0xDC, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDD) == 0xDD, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDE) == 0xDE, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDF) == 0xDF, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE0) == 0xE0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE1) == 0xE1, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE2) == 0xE2, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE3) == 0xE3, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE4) == 0xE4, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE5) == 0xE5, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE8) == 0xE8, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkEC) == 0xEC, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkF0) == 0xF0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkF8) == 0xF8, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk100) == 0x100, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk108) == 0x108, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk110) == 0x110, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk118) == 0x118, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk120) == 0x120, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk138) == 0x138, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk150) == 0x150, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk168) == 0x168, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk180) == 0x180, "BSPlatform__BSUserContentCollection layout");
