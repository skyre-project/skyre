// TESDialoguePackageData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESDialoguePackageData.cpp;
// keep it in step with the class file.
// REAL BASES: TESPackageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESPackageData.h"

struct PackageLocation;
struct TESForm;
struct TESPackageData;
struct TESTopic;
struct TESDialoguePackageData;

struct BGSLoadGameBuffer;  // classhdr: method type
struct TESDialoguePackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESDialoguePackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESDialoguePackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESDialoguePackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESDialoguePackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESDialoguePackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESDialoguePackageData* self, void* buf);
};
static_assert(sizeof(TESDialoguePackageData_vtbl) == 0x30, "TESDialoguePackageData vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct TESDialoguePackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESDialoguePackageData();           // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a00c0
    virtual SKD_METHOD bool Compare(TESPackageData* apCompare /* name src: FO4_PDB */) override; // slot 002  sub_1404a01d0
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a0290
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_1404a0300
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_1404a0430

    // flat union member was: const TESDialoguePackageData_vtbl* vtbl;      // classhdr: vtable access

    float fov;                                // 08  // src: FNV_XBOX_PDB
    unsigned char _pad_C[0x4];
    TESTopic* ptopic;                         // 10  // src: FNV_XBOX_PDB
    PackageLocation* targetLocation;          // 18  // src: FNV_XBOX_PDB
    bool NOHeadtracking;                      // 20  // src: FNV_XBOX_PDB
    bool doNotControlTarget;                  // 21  // src: FNV_XBOX_PDB
    bool speakerMoveTalk;                     // 22  // src: FNV_XBOX_PDB
    unsigned char _pad_23[0x1];
    float distanceStartTalking;               // 24  // src: FNV_XBOX_PDB
    bool sayTo;                               // 28  // src: FNV_XBOX_PDB
    unsigned char _pad_29[0x3];
    int32_t triggerType;                      // 2C  std::int32_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_1404a0080();              // sub_1404a0080
    SKD_METHOD long long Copy(char* srcObj /* src: GUESS (medium) */);     // sub_1404a00c0
    SKD_METHOD TESTopic* ResolveTopicFormID(TESForm* sourceBuf /* src: GUESS (low) */); // sub_1404a0290
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */);           // sub_1404a0430
    SKD_METHOD TESDialoguePackageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404a05b0
    SKD_METHOD void SaveGame_1404a0300(BGSSaveGameBuffer* buf); // sub_1404a0300
    SKD_METHOD TESDialoguePackageData* Construct_1404a0030(void* src__p); // sub_1404a0030
};

static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, fov) == 0x08, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, ptopic) == 0x10, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, targetLocation) == 0x18, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, NOHeadtracking) == 0x20, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, doNotControlTarget) == 0x21, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, speakerMoveTalk) == 0x22, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, distanceStartTalking) == 0x24, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, sayTo) == 0x28, "TESDialoguePackageData layout");
static_assert(offsetof(TESDialoguePackageData, triggerType) == 0x2C, "TESDialoguePackageData layout");
