// BGSKeywordForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSKeywordForm.cpp, src/shared/tesforms/BGSKeywordForm_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BGSKeyword;
struct BaseFormComponent;
struct BGSKeywordForm;

struct TESFile;  // classhdr: method type
struct BGSKeywordForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSKeywordForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSKeywordForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSKeywordForm* self);
    /* 003 */ void (*CopyComponent)(BGSKeywordForm* self, BaseFormComponent* rhs);
    /* 004 */ bool (*HasKeyword)(BGSKeywordForm* self, BGSKeyword* keyword);
    /* 005 */ BGSKeyword* (*GetDefaultKeyword)(BGSKeywordForm* self);
};
static_assert(sizeof(BGSKeywordForm_vtbl) == 0x30, "BGSKeywordForm vtable");

struct BGSKeywordForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSKeywordForm();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401d8690
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d86a0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401d86b0
    virtual SKD_METHOD bool HasKeyword(BGSKeyword* keyword /* src: GUESS (medium) */); // slot 004  sub_1401d89e0
    virtual BGSKeyword* GetDefaultKeyword();            // slot 005

    // flat union member was: const BGSKeywordForm_vtbl* vtbl;              // classhdr: vtable access

    BGSKeyword** keywords;                    // 08
    uint32_t numKeywords;                     // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_1401d8600
    SKD_METHOD BGSKeywordForm* CopyComponent_1401d86b0(BaseFormComponent* rhs); // sub_1401d86b0
    SKD_METHOD long long ClearKeywords();               // sub_1401d8d90
    SKD_METHOD BGSKeywordForm* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1401d8ea0
    SKD_METHOD long long sub_14041e180(void** outs /* src: GUESS (medium) */); // sub_14041e180
    SKD_METHOD unsigned* Load(TESFile* s /* src: GUESS (medium) source file stream */);         // sub_1401d87b0
    SKD_METHOD void AddKeyword(void* item /* src: GUESS (medium) */); // sub_1401d8b70
};

static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm layout");
static_assert(offsetof(BGSKeywordForm, keywords) == 0x08, "BGSKeywordForm layout");
static_assert(offsetof(BGSKeywordForm, numKeywords) == 0x10, "BGSKeywordForm layout");
static_assert(offsetof(BGSKeywordForm, pad14) == 0x14, "BGSKeywordForm layout");
