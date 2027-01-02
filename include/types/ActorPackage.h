// ActorPackage -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the name) so the class's functions can
// live in a class file. Name: // src: LE_MAP (member functions of the class in the LE map)
// CLASS MODE: virtual slots and the methods of src/game/actors/Actor/ActorPackage.cpp, src/game/actors/ActorPackage.cpp, src/shared/tesforms/ActorPackage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Actor;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSTypedItem;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct ActorPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Clear(Actor* arg /* src: GUESS (low) */);             // sub_1406e0210
    SKD_METHOD void NullOut();                          // sub_1406e0300
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1406e08a0
    SKD_METHOD int InitLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1406e0b40
    SKD_METHOD char FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1406e0c90
    SKD_METHOD void SetPackage(BGSTypedItem* apOldExecState /* name src: FO4_PDB */, void* arContext__p, TESPackage* newRef /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1406e0e20
    SKD_METHOD void ClearPackage(BGSTypedItem* obj /* src: GUESS (medium) */, void* arg__p);    // sub_1406e0e60
    SKD_METHOD void SetPackageData(void** newChild /* src: GUESS (medium) */); // sub_1406e0f50
    SKD_METHOD void InitFromPackage(TESPackage* instance /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, Actor* arg /* src: GUESS (medium) */); // sub_1406e0420
    SKD_METHOD long long SaveGame(BGSSaveFormBuffer* archive /* src: GUESS (medium) */); // sub_1406e0680
    SKD_METHOD unsigned int ApplyFlagOverrides(void* mask__p); // sub_1406e0db0
    SKD_METHOD char* Construct_1406e01a0();             // sub_1406e01a0
    __declspec(noinline) void ResetAndReleaseHeldObject() noexcept;        // sub_1406e01d0
    SKD_METHOD void* GetProcedureExecState();           // sub_1406e0620
    SKD_METHOD void SetProcedureExecState();            // sub_1406e0640

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    TESPackage* package;                      // 08  // src: FO4_PDB (confidence: high) ActorPackage::pPackage (old: unk08)  // type src: FO4_PDB
    void* packageData;                        // 10  // src: GUESS (confidence: medium) (replaced by the set package data function, holds execution state)
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t currentProcedureIndex;           // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) ActorPackage::iCurrentProcedureIndex (old: unk1C)
    uint32_t packageStartTime;                // 20  std::uint32_t  // src: FO4_PDB (confidence: high) ActorPackage::fPackageStartTime (old: unk20)
    uint32_t modifiedPackageFlag;             // 24  std::uint32_t  // src: FO4_PDB (confidence: medium) ActorPackage::iModifiedPackageFlag (old: unk24)
    uint16_t modifiedInterruptFlag;           // 28  src: FO4_PDB (confidence: medium) ActorPackage::iModifiedInterruptFlag
    unsigned char _pad_2A[0x1];
    uint8_t preferredSpeed;                   // 2B  src: FO4_PDB (confidence: medium) ActorPackage::ucPreferredSpeed
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(ActorPackage, package) == 0x08, "ActorPackage layout");
static_assert(offsetof(ActorPackage, packageData) == 0x10, "ActorPackage layout");
static_assert(offsetof(ActorPackage, unk18) == 0x18, "ActorPackage layout");
static_assert(offsetof(ActorPackage, currentProcedureIndex) == 0x1C, "ActorPackage layout");
static_assert(offsetof(ActorPackage, packageStartTime) == 0x20, "ActorPackage layout");
static_assert(offsetof(ActorPackage, modifiedPackageFlag) == 0x24, "ActorPackage layout");
