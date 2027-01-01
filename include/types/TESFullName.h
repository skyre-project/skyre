// TESFullName -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFullName/TESFullName.cpp;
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

struct BaseFormComponent;
struct TESFullName;

struct TESFile;  // classhdr: method type
struct TESFullName_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESFullName* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESFullName* self);
    /* 002 */ void (*ClearDataComponent)(TESFullName* self);
    /* 003 */ void (*CopyComponent)(TESFullName* self, BaseFormComponent* rhs);
    /* 004 */ uint32_t (*GetFullNameLength)(TESFullName* self);
    /* 005 */ const char* (*GetFullName)(TESFullName* self);
};
static_assert(sizeof(TESFullName_vtbl) == 0x30, "TESFullName vtable");

struct TESFullName : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESFullName();                      // slot 000
    virtual __declspec(noinline) void InitializeDataComponent() override; // slot 001  sub_1401e81f0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e82c0
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 parameter a_rhs) */) override; // slot 003  sub_1401e82d0
    virtual uint32_t GetFullNameLength();               // slot 004
    virtual const char* GetFullName();                  // slot 005

    // flat union member was: const TESFullName_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSFixedString fullName;             // 08  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadFullNameChunk(TESFile* rec /* src: GUESS (medium) (subrecord being loaded) */); // sub_1401e83d0
    __declspec(noinline) TESFullName* TESObjectCONT_140281350();  // sub_140281350
    SKD_METHOD TESFullName* TESForm_140282800();        // sub_140282800
    SKD_METHOD long long SetFullName(const char* apFullName /* name src: FO4_PDB */); // sub_14036dd20
    __declspec(noinline) TESFullName* Construct(TESFullName* other /* src: GUESS (high) */);           // sub_140995970
    SKD_METHOD __int64 LoadWithAllocTag(__int64 arg /* src: GUESS (low) */); // sub_140190aa0
    SKD_METHOD bool CompareComponent(BaseFormComponent* form /* src: GUESS (medium) */); // sub_1401e8370
};

static_assert(sizeof(TESFullName) == 0x10, "TESFullName layout");
static_assert(offsetof(TESFullName, fullName) == 0x08, "TESFullName layout");
