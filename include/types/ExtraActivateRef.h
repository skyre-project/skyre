// ExtraActivateRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraActivateRef.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct REF_ACTIVATE_DATA;
struct ExtraActivateRef;

struct TESObjectREFR;  // classhdr: method type
struct ExtraActivateRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraActivateRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraActivateRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraActivateRef_vtbl) == 0x18, "ExtraActivateRef vtable");

struct ExtraActivateRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraActivateRef();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140183210
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140183090

    // flat union member was: const ExtraActivateRef_vtbl* vtbl;            // classhdr: vtable access

    clib::BSSimpleList<REF_ACTIVATE_DATA*> parents; // 10  BSSimpleList<REF_ACTIVATE_DATA*>
    uint8_t activateFlags;                    // 20  std::uint8_t
    uint8_t pad21;                            // 21  std::uint8_t
    uint16_t pad22;                           // 22  std::uint16_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_14017c100
    __declspec(noinline) void* Destruct();                        // sub_140182dc0
    SKD_METHOD int* GetData(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_140182fb0
    __declspec(noinline) unsigned long long IsNotEqual_140183090(BSExtraData* rhs); // sub_140183090
    SKD_METHOD void Copy(long long* srcExtra /* src: GUESS (medium) */); // sub_140182e10
    SKD_METHOD unsigned* GetData_140183020(TESObjectREFR* ref /* src: GUESS (low) */); // sub_140183020
};

static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef layout");
static_assert(offsetof(ExtraActivateRef, next) == 0x08, "ExtraActivateRef layout");
static_assert(offsetof(ExtraActivateRef, parents) == 0x10, "ExtraActivateRef layout");
static_assert(offsetof(ExtraActivateRef, activateFlags) == 0x20, "ExtraActivateRef layout");
static_assert(offsetof(ExtraActivateRef, pad21) == 0x21, "ExtraActivateRef layout");
static_assert(offsetof(ExtraActivateRef, pad22) == 0x22, "ExtraActivateRef layout");
static_assert(offsetof(ExtraActivateRef, pad24) == 0x24, "ExtraActivateRef layout");
