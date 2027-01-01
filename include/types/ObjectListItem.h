// ObjectListItem -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ObjectListItem/ObjectListItem.cpp, src/game/misc/ObjectListItem/ObjectListItem_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IAITarget at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAITarget=0
// inherit.py: was __vftable_IPackageData_ -> the vtable pointer of base IPackageData at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAITarget.h"

struct IAIWorldLocation;
struct PackageLocation;
struct TESBoundObject;
struct TESObjectREFR;
struct ObjectListItem;

struct Opaque_140451110_context;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ObjectListItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ObjectListItem* self, unsigned int flags);
    /* 001 */ IAIWorldLocation* (*AllocateLocation)(ObjectListItem* self, void* context);
    /* 002 */ PackageLocation* (*GetAsPackageLocation)(ObjectListItem* self);
    /* 003 */ bool (*IsRefAtLocation)(ObjectListItem* self, void* context, TESObjectREFR* ref);
    /* 004 */ void* GetObjectA;  // src: LE_MAP
    /* 005 */ void* GetAcquireType;  // src: LE_MAP
    /* 006 */ void* IsValidTarget;  // src: LE_MAP
    /* 007 */ void* IsValidTarget_7;  // src: FO4_PDB
    /* 008 */ void* GetHasFurtherTargets;  // src: FO4_PDB
    /* 009 */ void* GetCount;  // src: LE_MAP
    /* 00A */ void* GetCount_A;  // src: FO4_PDB
    /* 00B */ void* vfB;
    /* 00C */ void* SaveGame_C;  // own slot; SaveGame is slot 7 of IPackageData
};
static_assert(sizeof(ObjectListItem_vtbl) == 0x68, "ObjectListItem vtable");

struct ObjectListItem : public IAITarget {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ObjectListItem();                   // slot 000
    virtual IAIWorldLocation* AllocateLocation(void* context) override; // slot 001  retail: sub_140450e00
    virtual bool IsRefAtLocation(void* context, TESObjectREFR* ref) override; // slot 003  retail: sub_140450f40
    virtual void* GetObjectA(void* a2, void* a3) override; // slot 004  retail: sub_140451070
    virtual void* GetAcquireType(void* a2) override;    // slot 005  retail: sub_140451080
    virtual void IsValidTarget() override;              // slot 006  retail: sub_140451100
    virtual bool IsValidTarget_7(void* a2, void* a3) override; // slot 007  retail: sub_140451110
    virtual uint8_t GetHasFurtherTargets() override;    // slot 008  retail: sub_140451140
    virtual void GetCount() override;                   // slot 009  retail: sub_140451150
    virtual int32_t GetCount_A() override;              // slot 00A  retail: sub_140451160
    virtual void SaveGame_C();                               // slot 00C  signature unknown (own slot; SaveGame is slot 7 of IPackageData)

    // flat union member was: const ObjectListItem_vtbl* vtbl;              // classhdr: vtable access

    int32_t ref;                              // 10  std::int32_t  // src: FO4_PDB +0x10 (old: refHandle)
    unsigned char _pad_14[0x4];
    TESBoundObject* object;                   // 18  (retail code: TESBoundObject)  // src: FO4_PDB +0x18 (old: unk18)
    int32_t amount;                           // 20  std::int32_t  // src: FO4_PDB +0x20 (old: unk20)
    int32_t acquireType;                      // 24  std::int32_t  // src: FO4_PDB +0x24 (old: unk24)
    int32_t sortDist;                         // 28  std::int32_t  // src: FO4_PDB +0x28 (old: unk28)
    float aiDistanceRadiusMinLocation;        // 2C  // src: EXE +0x2C (old: unk2C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 AllocateLocation(__int64* handleSlot /* src: GUESS (medium) */);  // sub_140450e00
    SKD_METHOD unsigned int IsRefAtLocation(void** fallbackPtr /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */);         // sub_140450f40
    __declspec(noinline) __int64 GetAcquireType(__int64 context /* src: GUESS (low) */); // sub_140451080
    SKD_METHOD bool IsValidTarget(Opaque_140451110_context* context /* src: GUESS (low) */, ObjectListItem* candidate /* src: GUESS (low) */); // sub_140451110
    SKD_METHOD ObjectListItem* Construct();             // sub_1404511d0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140451420
    SKD_METHOD void LoadBuffer(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140451520
    SKD_METHOD ObjectListItem* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);        // sub_1404532a0
    SKD_METHOD bool operator==(ObjectListItem* other /* src: GUESS (medium) */); // sub_1404512e0
    SKD_METHOD unsigned int IsValidTarget_140451100();  // sub_140451100
    SKD_METHOD unsigned int GetCount_140451160();       // sub_140451160
    SKD_METHOD unsigned int Validate_140451170();       // sub_140451170
};

static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem layout");
// inherit.py: base IPackageData at 0x08 (was offsetof(ObjectListItem, __vftable_IPackageData_); `inherit.py verify` checks it)
static_assert(offsetof(ObjectListItem, ref) == 0x10, "ObjectListItem layout");
static_assert(offsetof(ObjectListItem, object) == 0x18, "ObjectListItem layout");
static_assert(offsetof(ObjectListItem, amount) == 0x20, "ObjectListItem layout");
static_assert(offsetof(ObjectListItem, acquireType) == 0x24, "ObjectListItem layout");
static_assert(offsetof(ObjectListItem, sortDist) == 0x28, "ObjectListItem layout");
static_assert(offsetof(ObjectListItem, aiDistanceRadiusMinLocation) == 0x2C, "ObjectListItem layout");
