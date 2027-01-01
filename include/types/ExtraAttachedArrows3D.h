// ExtraAttachedArrows3D -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAttachedArrows3D.cpp, src/shared/tesforms/ExtraAttachedArrows3D_p2.cpp, src/shared/tesforms/ExtraAttachedArrows3D_p3.cpp;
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
struct ExtraAttachedArrows3D;

struct BSFadeNode;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct ExtraAttachedArrows3D_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAttachedArrows3D* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAttachedArrows3D* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAttachedArrows3D_vtbl) == 0x18, "ExtraAttachedArrows3D vtable");

struct NiNode;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ExtraAttachedArrows3D : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAttachedArrows3D();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b120
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* a2__p) override; // slot 002  sub_14018b090

    // flat union member was: const ExtraAttachedArrows3D_vtbl* vtbl;       // classhdr: vtable access

    clib::BSTArray<void> data;                // 10  BSTArray<DataItem>
    uint16_t nextStorage;                     // 28  std::uint16_t
    uint16_t oldestStorage;                   // 2A  std::uint16_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraAttachedArrows3D* DeletingDtor_14017b0d0(unsigned count /* src: GUESS (medium) */); // sub_14017b0d0
    SKD_METHOD char* DeletingDtor_14017c330(unsigned int flags /* src: GUESS (medium) */); // sub_14017c330
    __declspec(noinline) void Destruct();                         // sub_140189ea0
    SKD_METHOD unsigned int Add(BSFadeNode* ctxNode /* src: GUESS (low) forwarded to sub_14018a750 */, BGSProjectile* proj /* src: GUESS (low) forwarded to sub_14018a750 */);           // sub_14018a010
    SKD_METHOD void Update(char forceRetire /* src: GUESS (low) */);            // sub_14018a070
    SKD_METHOD void sub_14018a340(BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */); // sub_14018a340
    SKD_METHOD void FinishLoadGame(NiNode* arg);        // sub_14018a6f0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* archive /* src: GUESS (medium) */); // sub_14018a580
};

static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D layout");
static_assert(offsetof(ExtraAttachedArrows3D, next) == 0x08, "ExtraAttachedArrows3D layout");
static_assert(offsetof(ExtraAttachedArrows3D, data) == 0x10, "ExtraAttachedArrows3D layout");
static_assert(offsetof(ExtraAttachedArrows3D, nextStorage) == 0x28, "ExtraAttachedArrows3D layout");
static_assert(offsetof(ExtraAttachedArrows3D, oldestStorage) == 0x2A, "ExtraAttachedArrows3D layout");
static_assert(offsetof(ExtraAttachedArrows3D, pad2C) == 0x2C, "ExtraAttachedArrows3D layout");
