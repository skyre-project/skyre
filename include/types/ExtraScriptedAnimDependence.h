// ExtraScriptedAnimDependence -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraScriptedAnimDependence.cpp, src/shared/tesforms/ExtraScriptedAnimDependence_p2.cpp;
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
struct ExtraScriptedAnimDependence;

struct BGSSaveGameBuffer;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ExtraScriptedAnimDependence_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraScriptedAnimDependence* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraScriptedAnimDependence* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraScriptedAnimDependence_vtbl) == 0x18, "ExtraScriptedAnimDependence vtable");

struct ExtraScriptedAnimDependence : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraScriptedAnimDependence();      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018d230

    // flat union member was: const ExtraScriptedAnimDependence_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> dependentManagers;   // 10  BSTArray<BSTTuple<ObjectRefHandle, std::uint32_t>>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14017b4a0
    __declspec(noinline) ExtraScriptedAnimDependence* Destruct_14017db10(char flags /* src: GUESS (medium) */); // sub_14017db10
    SKD_METHOD bool RemoveScriptedDependentManager(const uint32_t* key /* src: GUESS (high) */); // sub_14018d170
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_14018cd60
    SKD_METHOD void Revert(TESObjectREFR* owner /* src: GUESS (low) */);                  // sub_14018ce80
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14018cbd0
    SKD_METHOD char FinishLoadGame(void* owner__p);     // sub_14018cf90
};

static_assert(sizeof(ExtraScriptedAnimDependence) == 0x28, "ExtraScriptedAnimDependence layout");
static_assert(offsetof(ExtraScriptedAnimDependence, next) == 0x08, "ExtraScriptedAnimDependence layout");
static_assert(offsetof(ExtraScriptedAnimDependence, dependentManagers) == 0x10, "ExtraScriptedAnimDependence layout");
