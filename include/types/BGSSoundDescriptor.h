// BGSSoundDescriptor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSoundDescriptor.cpp;
// keep it in step with the class file.
// REAL BASES: BSISoundDescriptor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSISoundDescriptor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSISoundDescriptor.h"

struct BGSSoundCategory;
struct TESFile;
struct TESForm;
struct BGSSoundDescriptor;

struct BGSSoundDescriptor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSoundDescriptor* self, unsigned int flags);
    /* 001 */ bool (*DoResolve)(BGSSoundDescriptor* self, void* resolution);
    /* 002 */ void* DoAudibilityTest;  // src: LE_MAP
    /* 003 */ void (*InitSound)(BGSSoundDescriptor* self, TESForm* src);
    /* 004 */ bool (*LoadSound)(BGSSoundDescriptor* self, TESFile* mod);
    /* 005 */ uint32_t (*GetType)(BGSSoundDescriptor* self);
    /* 006 */ float (*GetMaxAudibleDistance)(BGSSoundDescriptor* self);
};
static_assert(sizeof(BGSSoundDescriptor_vtbl) == 0x38, "BGSSoundDescriptor vtable");

struct BGSSoundDescriptor : public BSISoundDescriptor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSoundDescriptor();               // slot 000
    virtual SKD_METHOD long long InitSound(TESForm* src); // slot 003  sub_140329eb0
    virtual SKD_METHOD void LoadSound(TESFile* mod /* src: GUESS (high) */); // slot 004  sub_140329f40
    virtual uint32_t GetType();                         // slot 005
    virtual float GetMaxAudibleDistance();              // slot 006

    // flat union member was: const BGSSoundDescriptor_vtbl* vtbl;          // classhdr: vtable access

    BGSSoundCategory* category;               // 08
    uint32_t alternateSoundFormID;            // 10  FormID
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSoundDescriptor* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14032c8a0
};

static_assert(sizeof(BGSSoundDescriptor) == 0x18, "BGSSoundDescriptor layout");
static_assert(offsetof(BGSSoundDescriptor, category) == 0x08, "BGSSoundDescriptor layout");
static_assert(offsetof(BGSSoundDescriptor, alternateSoundFormID) == 0x10, "BGSSoundDescriptor layout");
static_assert(offsetof(BGSSoundDescriptor, pad14) == 0x14, "BGSSoundDescriptor layout");
