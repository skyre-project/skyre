// BGSMessageIcon -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMessageIcon.cpp, src/shared/tesforms/BGSMessageIcon_p2.cpp;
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
struct BGSMessageIcon;

struct BGSMessageIcon_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMessageIcon* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMessageIcon* self);
    /* 002 */ void (*ClearDataComponent)(BGSMessageIcon* self);
    /* 003 */ void (*CopyComponent)(BGSMessageIcon* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSMessageIcon_vtbl) == 0x20, "BGSMessageIcon vtable");

struct BGSMessageIcon : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMessageIcon();                   // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d9200
    virtual SKD_METHOD void ClearDataComponent() override; // slot 002  sub_1401d9220
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401d9250

    // flat union member was: const BGSMessageIcon_vtbl* vtbl;              // classhdr: vtable access

    clib::BV_BGSMessageIcon_icon icon;        // 08  TESIcon (view: our accesses)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSMessageIcon* Construct();             // sub_1401d9150
    SKD_METHOD BGSMessageIcon* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401d9350
    SKD_METHOD void** Destruct();                       // sub_1401d91a0
    SKD_METHOD unsigned long long* SetMessageIconTextureName(const char* str /* src: GUESS (medium) */); // sub_1401d92f0
};

static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon layout");
static_assert(offsetof(BGSMessageIcon, icon) == 0x08, "BGSMessageIcon layout");
