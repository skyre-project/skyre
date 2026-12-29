// BShkbHkxDB::DBData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbHkxDB/BShkbHkxDB__DBData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BShkbHkxDB__DBData;

struct BShkbHkxDB__DBData_vtbl {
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
    /* 00B */ void* QProjectData;  // src: LE_MAP
    /* 00C */ void* PlatformPrepare;  // src: LE_MAP
    /* 00D */ void* PlatformLoad;  // src: LE_MAP
    /* 00E */ void* PlatformRelease;  // src: LE_MAP
};
static_assert(sizeof(BShkbHkxDB__DBData_vtbl) == 0x78, "BShkbHkxDB__DBData vtable");

struct BShkbHkxDB__DBData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbHkxDB__DBData();               // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void QProjectData();                        // slot 00B  signature unknown
    virtual void PlatformPrepare();                     // slot 00C  signature unknown
    virtual void PlatformLoad();                        // slot 00D  signature unknown
    virtual void PlatformRelease();                     // slot 00E  signature unknown

    // flat union member was: const BShkbHkxDB__DBData_vtbl* vtbl;          // classhdr: vtable access

    uint16_t memSizeAndFlags;                 // 08  std::uint16_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_A[0x2];
    uint32_t unk0C;                           // 0C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    int64_t resource;                         // 20  std::int64_t  // src: GUESS (confidence: medium) (result of the Havok loader on the stream in PlatformLoad)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long PlatformLoad_c4590(long long* srcHandle /* src: GUESS (medium) */); // sub_140bc4590
    SKD_METHOD BShkbHkxDB__DBData* Destruct_140bc6cd0(unsigned int flags /* src: GUESS (medium) */); // sub_140bc6cd0
};

static_assert(sizeof(BShkbHkxDB__DBData) == 0x28, "BShkbHkxDB__DBData layout");
static_assert(offsetof(BShkbHkxDB__DBData, memSizeAndFlags) == 0x08, "BShkbHkxDB__DBData layout");
static_assert(offsetof(BShkbHkxDB__DBData, unk0C) == 0x0C, "BShkbHkxDB__DBData layout");
static_assert(offsetof(BShkbHkxDB__DBData, unk10) == 0x10, "BShkbHkxDB__DBData layout");
static_assert(offsetof(BShkbHkxDB__DBData, unk18) == 0x18, "BShkbHkxDB__DBData layout");
static_assert(offsetof(BShkbHkxDB__DBData, unk1C) == 0x1C, "BShkbHkxDB__DBData layout");
static_assert(offsetof(BShkbHkxDB__DBData, resource) == 0x20, "BShkbHkxDB__DBData layout");
