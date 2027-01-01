// HavokError -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HavokError/HavokError.cpp, src/game/misc/HavokError/HavokError_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct HavokError;

struct HavokError_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HavokError* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* message;  // src: FNV_XBOX_PDB
    /* 004 */ void* vf4;
    /* 005 */ void* isEnabled;  // src: FNV_XBOX_PDB
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* disableReport;  // src: FNV_XBOX_PDB
    /* 00A */ void* enableReport;  // src: FNV_XBOX_PDB
    /* 00B */ void* assertMessage;  // src: FNV_XBOX_PDB
    /* 00C */ void* errorMessage;  // src: FNV_XBOX_PDB
    /* 00D */ void* warningMessage;  // src: FO4_PDB
    /* 00E */ void* programFlowMessage;  // src: FNV_XBOX_PDB
    /* 00F */ void* showString;  // src: LE_MAP
    /* 010 */ void* hkGetFileBaseName;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(HavokError_vtbl) == 0x88, "HavokError vtable");

struct HavokError {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HavokError();                       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual SKD_METHOD int message(int aMessage /* name src: FO4_PDB */, unsigned int aiId /* name src: FO4_PDB */, void* apDescription /* name src: FO4_PDB */, char* apFile /* name src: FO4_PDB */, int aiLine /* name src: FO4_PDB */); // slot 003  sub_1403feff0
    virtual void vf4();                                 // slot 004  signature unknown
    virtual SKD_METHOD bool* isEnabled(bool* out /* src: GUESS (high) */, int n /* src: GUESS (medium) */); // slot 005  sub_1403fefa0
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual SKD_METHOD long long disableReport(const char* path /* src: GUESS (high) */, int value /* src: GUESS (medium) */); // slot 009  sub_1403fecb0
    virtual SKD_METHOD void enableReport(const char* path /* src: GUESS (high) */, int key /* src: GUESS (medium) */); // slot 00A  sub_1403fedb0
    virtual SKD_METHOD long long assertMessage(const char* apWhat /* name src: FO4_PDB */, void* aiID /* name src: FO4_PDB */, const char* apDescription /* name src: FO4_PDB */, char* Str, unsigned int aiLine /* name src: FO4_PDB */); // slot 00B  sub_1403feb50
    virtual SKD_METHOD long long errorMessage(const char* apWhat /* name src: FO4_PDB */, long long reserved /* src: GUESS (low) */, const char* apDescription /* name src: FO4_PDB */, const char* apFile /* name src: FO4_PDB */, int aiLine /* name src: FO4_PDB */); // slot 00C  sub_1403fef10
    virtual void warningMessage(char* a2, int32_t a3, char* a4, char* a5, int32_t a6); // slot 00D  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual SKD_METHOD long long programFlowMessage(const char* apWhat /* name src: FO4_PDB */, long long unusedArg /* src: GUESS (low) */, const char* apDescription /* name src: FO4_PDB */, const char* apFile /* name src: FO4_PDB */, int aiLine /* name src: FO4_PDB */); // slot 00E  sub_1403ff260
    virtual void showString();                          // slot 00F  signature unknown
    virtual SKD_METHOD char* hkGetFileBaseName(char* apPath /* name src: FO4_PDB */); // slot 010  sub_1403fef50

    // flat union member was: const HavokError_vtbl* vtbl;                  // classhdr: vtable access

    int64_t memSizeAndRefCount;               // 08  std::int64_t  // src: GUESS (confidence: medium) (set to 0x1FFFF; low 16 bits give the size to free, 0xFFFF meaning default)
    void* disabledReports;                    // 10  // src: FO4_PDB (confidence: high) HavokError::m_disabledReports (array grown in disableReport and searched in enableReport in both games)
    int32_t disabledReportCount;              // 18  std::int32_t  // src: GUESS (confidence: high) (disableReport appends a file and line record; message and enableReport scan this many)
    uint32_t disabledReportCapacity;          // 1C  std::uint32_t  // src: GUESS (confidence: high) (starts as 0x80000000; low 30 bits are compared with the count before growing)
    uint64_t disabledAssertIds;               // 20  std::uint64_t  // src: FO4_PDB (confidence: high) HavokError::m_disabledAssertIds (map looked up in isEnabled and changed in setEnabled in both games)
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    int8_t tes4RootPath;                      // 30  std::int8_t  // src: GUESS (confidence: medium) (char buffer; when non-empty, assertMessage prefixes it to TES4 and .. source paths)
    unsigned char _pad_31[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HavokError* Construct_1403fdfb0();       // sub_1403fdfb0
    __declspec(noinline) HavokError* DeletingDtor(unsigned flags /* src: GUESS (medium) (free flags bitmask) */) noexcept;       // sub_1403fe3e0
    SKD_METHOD unsigned long long setEnabled(int key /* src: GUESS (medium) */, char erase /* src: GUESS (medium) */);         // sub_1403ff2b0
    __declspec(noinline) void Construct_1403fe2d0();              // sub_1403fe2d0
};

static_assert(sizeof(HavokError) == 0x38, "HavokError layout");
static_assert(offsetof(HavokError, memSizeAndRefCount) == 0x08, "HavokError layout");
static_assert(offsetof(HavokError, disabledReports) == 0x10, "HavokError layout");
static_assert(offsetof(HavokError, disabledReportCount) == 0x18, "HavokError layout");
static_assert(offsetof(HavokError, disabledReportCapacity) == 0x1C, "HavokError layout");
static_assert(offsetof(HavokError, disabledAssertIds) == 0x20, "HavokError layout");
static_assert(offsetof(HavokError, unk28) == 0x28, "HavokError layout");
static_assert(offsetof(HavokError, unk2C) == 0x2C, "HavokError layout");
static_assert(offsetof(HavokError, tes4RootPath) == 0x30, "HavokError layout");
