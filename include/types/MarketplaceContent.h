// MarketplaceContent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/MarketplaceContent/MarketplaceContent.cpp, src/engine/bsplatform/MarketplaceContent/MarketplaceContent_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MarketplaceContent;

struct MarketplaceContent_vtbl {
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
};
static_assert(sizeof(MarketplaceContent_vtbl) == 0x78, "MarketplaceContent vtable");

struct MarketplaceContentRecord;  // classhdr: method type
struct MarketplaceContent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceContent();               // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual uint8_t vf5();                              // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown

    // flat union member was: const MarketplaceContent_vtbl* vtbl;          // classhdr: vtable access

    uint8_t unk08[24];                        // 08  std::uint8_t [0x18]
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40  std::uint64_t
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    clib::BSString unk58;                     // 58  BSString
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t  // src: SHAPE (gap member: 4 accesses in 3 functions, width from our code; no class evidence)
    uint64_t unk78;                           // 78  std::uint64_t
    uint16_t unk80;                           // 80  std::uint16_t
    uint16_t unk82;                           // 82  std::uint16_t
    unsigned char _pad_84[0x4];
    uint8_t unk88;                            // 88  std::uint8_t
    uint8_t unk89;                            // 89  std::uint8_t
    uint8_t unk8A;                            // 8A  std::uint8_t
    uint8_t unk8B;                            // 8B  std::uint8_t
    uint8_t unk8C;                            // 8C  std::uint8_t
    uint8_t unk8D;                            // 8D  std::uint8_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint8_t unk8E;                            // 8E  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk8F;                            // 8F  std::uint8_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint8_t unk90;                            // 90  std::uint8_t
    unsigned char _pad_91[0x7];
    uint64_t unk98;                           // 98  std::uint64_t
    uint32_t unkA0;                           // A0  std::uint32_t
    unsigned char _pad_A4[0x4];
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    void* unkB8;                              // B8
    void* unkC0;                              // C0
    unsigned char unkC8[0x10];                         // C8  BSTArray<void>
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x4];
    clib::BSTArray<void> unkE0;               // E0  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140586790
    SKD_METHOD void AssignStringField(clib::BSString* dest /* src: GUESS (medium) */); // sub_140589260
    SKD_METHOD long long ResolveItemFlag();             // sub_140589440
    SKD_METHOD unsigned char QueryFlagByName();         // sub_1405894d0
    SKD_METHOD unsigned long long QueryContentFlag();   // sub_140589560
    SKD_METHOD unsigned int TestContentFlag();          // sub_140589710
    SKD_METHOD void SetContentState(unsigned char value /* src: GUESS (low) */); // sub_14058ab80
    SKD_METHOD void SetStatus(unsigned char flag /* src: GUESS (medium) */); // sub_14058ac30
    SKD_METHOD void SetContentFlag(unsigned char flag /* src: GUESS (medium) */); // sub_14058ace0
    SKD_METHOD void ProcessContentRequest(unsigned char mode /* src: GUESS (low) */); // sub_14058ad90
    SKD_METHOD void RefreshContentEntry(unsigned char flag /* src: GUESS (medium) */, unsigned char updateFlag /* src: GUESS (low) */); // sub_14058ae30
    SKD_METHOD void UpdateContentState(unsigned char flag /* src: GUESS (medium) */, char resetFlags /* src: GUESS (low) */); // sub_14058af00
    SKD_METHOD void SetFlag(unsigned char flag /* src: GUESS (medium) */); // sub_14058afd0
    SKD_METHOD void DispatchToMatchingEntries();        // sub_14058d370
    SKD_METHOD MarketplaceContent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14058f0a0
    SKD_METHOD unsigned char HasAnyMatchingEntry(clib::BSTArray<void>* list /* src: GUESS (low) */); // sub_1405897a0
    SKD_METHOD void CopyFrom(void* src__p);             // sub_140589ed0
    SKD_METHOD void CopyFrom_14058a580(char* source /* src: GUESS (medium) */); // sub_14058a580
    SKD_METHOD bool ReleaseScrapEntries();              // sub_1415bc910
    SKD_METHOD void CopyStringsToScrapArray(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */); // sub_1415bcc00
    SKD_METHOD void* Construct_140586410(void* a2__p);  // sub_140586410
    SKD_METHOD void* Construct_1405865d0(char* source /* src: GUESS (low) */);     // sub_1405865d0
    SKD_METHOD void PopulateScrapArray(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */); // sub_1415bc7b0
    SKD_METHOD void Destruct_1415bdb80() noexcept;      // sub_1415bdb80
    SKD_METHOD void* Construct_1415bde20(long long* pooled /* src: GUESS (medium) */); // sub_1415bde20
    SKD_METHOD void* Construct_1415bdf90();             // sub_1415bdf90
    SKD_METHOD void CopyEntryFields(MarketplaceContentRecord* source /* src: GUESS (low) */); // sub_1405898c0
};

static_assert(sizeof(MarketplaceContent) == 0xF8, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk08) == 0x08, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk20) == 0x20, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk30) == 0x30, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk38) == 0x38, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk40) == 0x40, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk48) == 0x48, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk50) == 0x50, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk58) == 0x58, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk68) == 0x68, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk70) == 0x70, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk78) == 0x78, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk80) == 0x80, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk82) == 0x82, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk88) == 0x88, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk89) == 0x89, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk8A) == 0x8A, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk8B) == 0x8B, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk8C) == 0x8C, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk8D) == 0x8D, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk8E) == 0x8E, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk8F) == 0x8F, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk90) == 0x90, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unk98) == 0x98, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkA0) == 0xA0, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkA8) == 0xA8, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkB0) == 0xB0, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkB8) == 0xB8, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkC0) == 0xC0, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkC8) == 0xC8, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkD8) == 0xD8, "MarketplaceContent layout");
static_assert(offsetof(MarketplaceContent, unkE0) == 0xE0, "MarketplaceContent layout");
