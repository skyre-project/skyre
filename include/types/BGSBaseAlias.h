// BGSBaseAlias -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSBaseAlias.cpp, src/shared/tesforms/BGSBaseAlias_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESFile;
struct TESForm;
struct TESQuest;
struct BGSBaseAlias;

struct BGSBaseAlias_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSBaseAlias* self, unsigned int flags);
    /* 001 */ bool (*Load)(BGSBaseAlias* self, TESFile* mod);
    /* 002 */ void (*InitItem)(BGSBaseAlias* self, TESForm* form);
    /* 003 */ void* (*QType)(BGSBaseAlias* self);
};
static_assert(sizeof(BGSBaseAlias_vtbl) == 0x20, "BGSBaseAlias vtable");

struct BGSBaseAlias {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSBaseAlias();                     // slot 000
    virtual bool Load(TESFile* mod);                    // slot 001
    virtual void InitItem(TESForm* form);               // slot 002
    virtual void* QType();                              // slot 003

    // flat union member was: const BGSBaseAlias_vtbl* vtbl;                // classhdr: vtable access

    clib::BSFixedString aliasName;            // 08  BSFixedString
    TESQuest* owningQuest;                    // 10
    uint32_t aliasID;                         // 18  std::uint32_t
    uint32_t flags;                           // 1C  REX::TEnumSet<FLAGS, std::uint32_t>
    uint16_t fillType;                        // 20  REX::TEnumSet<FILL_TYPE, std::uint16_t>
    uint16_t pad22;                           // 22  std::uint16_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_1402fb870();               // sub_1402fb870
    SKD_METHOD BGSBaseAlias* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140392c60
    SKD_METHOD void ClearAliasedRef(unsigned* handle /* src: GUESS (medium) */); // sub_14039fde0
    SKD_METHOD unsigned int FindValue_1403dffb0();      // sub_1403dffb0
    SKD_METHOD void* RemoveFromLinkedExternalMap();     // sub_140392e10
};

static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, aliasName) == 0x08, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, owningQuest) == 0x10, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, flags) == 0x1C, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, fillType) == 0x20, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, pad22) == 0x22, "BGSBaseAlias layout");
static_assert(offsetof(BGSBaseAlias, pad24) == 0x24, "BGSBaseAlias layout");
