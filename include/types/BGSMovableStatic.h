// BGSMovableStatic -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMovableStatic.cpp;
// keep it in step with the class file.
// REAL BASES: TESFullName at 00, BGSDestructibleObjectForm at 10, TESObjectSTAT at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESFullName=0, BGSDestructibleObjectForm=10, TESObjectSTAT=20
// inherit.py: was data_88 -> TESObjectSTAT::data
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 10
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 50
// inherit.py: was __vftable_TESObjectSTAT_ -> the vtable pointer of base TESObjectSTAT at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESFullName.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/TESObjectSTAT.h"

struct BGSSoundDescriptorForm;
struct BaseFormComponent;
struct DestructibleObjectData;
struct BGSMovableStatic;

struct TESFile;  // classhdr: method type
struct BGSMovableStatic_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMovableStatic* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMovableStatic* self);
    /* 002 */ void (*ClearDataComponent)(BGSMovableStatic* self);
    /* 003 */ void (*CopyComponent)(BGSMovableStatic* self, BaseFormComponent* rhs);
    /* 004 */ uint32_t (*GetFullNameLength)(BGSMovableStatic* self);
    /* 005 */ const char* (*GetFullName)(BGSMovableStatic* self);
};
static_assert(sizeof(BGSMovableStatic_vtbl) == 0x30, "BGSMovableStatic vtable");

struct BGSMovableStatic : public TESFullName, public BGSDestructibleObjectForm, public TESObjectSTAT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMovableStatic();                 // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 parameter a_rhs) */) override; // slot 003  (also a name in another base)
    virtual const char* GetFullName() override;         // slot 005  (also a name in another base)

    // flat union member was: const BGSMovableStatic_vtbl* vtbl;            // classhdr: vtable access

    using BGSDestructibleObjectForm::data;   // inherit.py: the flat header's `data` (other bases have the name too)

    BGSSoundDescriptorForm* soundLoop;        // A0
    clib::MOVABLE_STATIC_DATA data_A8;        // A8  MOVABLE_STATIC_DATA
    uint8_t padA9;                            // A9  std::uint8_t
    uint16_t padAA;                           // AA  std::uint16_t
    uint32_t padAC;                           // AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSMovableStatic* Construct();           // sub_140263f70
    SKD_METHOD void** Destruct();                       // sub_140264020
    SKD_METHOD char Load_1402640c0(TESFile* mod /* src: GUESS (medium) */); // sub_1402640c0
    SKD_METHOD void InitItemImpl_140264370();           // sub_140264370
    SKD_METHOD BGSMovableStatic* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140264470
};

static_assert(sizeof(BGSMovableStatic) == 0xB0, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, fullName) == 0x08, "BGSMovableStatic layout");
// inherit.py: base BGSDestructibleObjectForm at 0x10 (was offsetof(BGSMovableStatic, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMovableStatic, data) == 0x18, "BGSMovableStatic layout");
// inherit.py: base TESObjectSTAT at 0x20 (was offsetof(BGSMovableStatic, __vftable_TESObjectSTAT_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMovableStatic, sourceFiles) == 0x28, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, formFlags) == 0x30, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, formID) == 0x34, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, inGameFormFlags) == 0x38, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, formType) == 0x3A, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, pad1B) == 0x3B, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, pad1C) == 0x3C, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, boundData) == 0x40, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, pad2C) == 0x4C, "BGSMovableStatic layout");
// inherit.py: base TESModelTextureSwap at 0x50 (was offsetof(BGSMovableStatic, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMovableStatic, model) == 0x58, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, textures) == 0x60, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, addons) == 0x68, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, numTextures) == 0x70, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, numAddons) == 0x72, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, pad24) == 0x74, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, alternateTextures) == 0x78, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, numAlternateTextures) == 0x80, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, pad34) == 0x84, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, TESObjectSTAT::data) == 0x88, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, soundLoop) == 0xA0, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, data_A8) == 0xA8, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, padA9) == 0xA9, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, padAA) == 0xAA, "BGSMovableStatic layout");
static_assert(offsetof(BGSMovableStatic, padAC) == 0xAC, "BGSMovableStatic layout");
