// NiSearchPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiSearchPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiSearchPath;

struct NiSearchPath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Reset;  // src: LE_MAP
    /* 002 */ void* GetNextSearchPath;  // src: LE_MAP
};
static_assert(sizeof(NiSearchPath_vtbl) == 0x18, "NiSearchPath vtable");

struct NiSearchPath {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSearchPath();                     // slot 000
    virtual SKD_METHOD void Reset();                    // slot 001  sub_140eaf0c0
    virtual void GetNextSearchPath();                   // slot 002  signature unknown

    // flat union member was: const NiSearchPath_vtbl* vtbl;                // classhdr: vtable access

    int32_t nextPath;                         // 08  std::int32_t  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t filePath[260];                    // 0C  std::uint8_t [0x104]  // src: FO4_PDB (confidence: high) NiSearchPath::m_acFilePath (path string GetNextSearchPath starts from, right after the next path number)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool GetNextSearchPath(void* outList /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */); // sub_140eaf0d0
    SKD_METHOD NiSearchPath* DeletingDtor(unsigned int flags);       // sub_140eaf260
    SKD_METHOD bool SetFilePath(const char* pcFilePath /* name src: FO4_PDB */); // sub_140eaefd0
    SKD_METHOD char SetReferencePath(char* pcReferencePath /* name src: FO4_PDB */); // sub_140eaf020
};

static_assert(sizeof(NiSearchPath) == 0x110, "NiSearchPath layout");
static_assert(offsetof(NiSearchPath, nextPath) == 0x08, "NiSearchPath layout");
static_assert(offsetof(NiSearchPath, filePath) == 0x0C, "NiSearchPath layout");
