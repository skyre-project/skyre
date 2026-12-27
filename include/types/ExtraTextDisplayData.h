// ExtraTextDisplayData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraTextDisplayData.cpp, src/shared/tesforms/ExtraTextDisplayData_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSMessage;
struct BSExtraData;
struct TESQuest;
struct ExtraTextDisplayData;

struct TESForm;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ExtraTextDisplayData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraTextDisplayData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraTextDisplayData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraTextDisplayData_vtbl) == 0x18, "ExtraTextDisplayData vtable");

struct DialogueResponseEntry;  // classhdr: method type
struct ExtraTextDisplayData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraTextDisplayData();             // slot 000
    virtual void GetType();                             // slot 001  signature unknown
    virtual bool IsNotEqual(BSExtraData* rhs);          // slot 002

    // flat union member was: const ExtraTextDisplayData_vtbl* vtbl;        // classhdr: vtable access

    BSExtraData* next;                        // 08
    clib::BSFixedString displayName;          // 10  BSFixedString
    BGSMessage* displayNameText;              // 18
    TESQuest* ownerQuest;                     // 20
    int32_t ownerInstance;                    // 28  REX::TEnumSet<DisplayDataType, std::int32_t>
    float temperFactor;                       // 2C
    uint16_t customNameLength;                // 30  std::uint16_t
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraTextDisplayData* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14017dcf0
    SKD_METHOD char* GetDisplayName(TESForm* ctx /* src: GUESS (low) */, float time /* src: GUESS (medium) */); // sub_140189740
    SKD_METHOD void SetCustomName(ExtraTextDisplayData* other /* src: GUESS (medium) */); // sub_1401898d0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf); // sub_140189aa0
    SKD_METHOD void StripCustomNameSuffix();            // sub_140189df0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_140189950
    SKD_METHOD void BuildDisplayName(void* out__p, TESForm* item, float quality); // sub_140189b40
    SKD_METHOD void RefreshEditorID();                  // sub_140189840
    SKD_METHOD void SetCustomName(char *apName /* name src: FO4_PDB */); // sub_140189870
    static SKD_METHOD void ParseDisplayName(DialogueResponseEntry* outName /* src: GUESS (medium) */, char* obj /* src: GUESS (medium) */, TESForm* b /* src: GUESS (medium) */, TESQuest* c /* src: GUESS (medium) */, unsigned d /* src: GUESS (low) */); // sub_140189690
};

static_assert(sizeof(ExtraTextDisplayData) == 0x38, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, next) == 0x08, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, displayName) == 0x10, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, displayNameText) == 0x18, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, ownerQuest) == 0x20, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, ownerInstance) == 0x28, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, temperFactor) == 0x2C, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, customNameLength) == 0x30, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, pad32) == 0x32, "ExtraTextDisplayData layout");
static_assert(offsetof(ExtraTextDisplayData, pad34) == 0x34, "ExtraTextDisplayData layout");
