// DoorLock -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/DoorLock.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectCELL;
struct TESGlobal;
struct TESObjectREFR;  // classhdr: method type
struct Struct_140268000;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Struct_140267e80;  // classhdr: method type
struct DoorLock {
    SKD_METHOD char* Construct_140267860(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140267860
    SKD_METHOD void* SetFromDoorRef(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140267920
    SKD_METHOD unsigned long long IsAnOwner(Struct_140268000* expected /* src: GUESS (low) */, bool allowKindBypass /* src: GUESS (low) */); // sub_140268000
    SKD_METHOD unsigned char CanActorIgnoreDoorLock(Actor* actor /* src: GUESS (medium) */, char unusedFlag /* src: GUESS (low) */, bool allowFallback /* src: GUESS (low) */); // sub_1402679c0
    SKD_METHOD bool IsAnOwner_140267bf0(TESObjectREFR* target /* src: GUESS (medium) */, bool strict /* src: GUESS (medium) */); // sub_140267bf0
    SKD_METHOD bool CanActorIgnoreDoorLock_140267d70(Struct_140268000* handle /* src: GUESS (low) */, bool strict /* src: GUESS (low) */); // sub_140267d70
    SKD_METHOD char CanActorUnlockDoorLock(Struct_140267e80* target /* src: GUESS (medium) */, TESObjectREFR* ctx /* src: GUESS (low) */, char* outFlag /* src: GUESS (medium) */); // sub_140267e80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t lockDataLevel;                   // 00  // src: GUESS (confidence: low) (first lock value copied beside the key and the flags)
    unsigned char _pad_1[0x7];
    void* lockDataKey;                       // 08  // src: FO4_PDB (confidence: high) DoorLock::LockData.pKey (copied from the door lock and cleared without one in SetFromDoorRef in both games)
    uint8_t lockDataFlags;                   // 10  // src: FO4_PDB (confidence: high) DoorLock::LockData.cFlags (third lock value copied in SetFromDoorRef in both games)
    unsigned char _pad_11[0x7];
    void* unk18;                             // 18
    void* doorCell;                          // 20  // src: FO4_PDB (confidence: medium) (DoorLock::pDoorCell)
    TESObjectCELL* teleportDoorCell;         // 28  // src: FO4_PDB (confidence: high) DoorLock::pTeleportDoorCell (set from the teleport data's cell in SetFromDoorRef in both games)  // type src: FO4_PDB
    void* ownershipForm;                     // 30  // src: FO4_PDB (confidence: high) DoorLock::pOwnershipForm (set from the door's owner right before rank and global in both games)
    uint32_t ownershipRank;                  // 38  // src: FO4_PDB (confidence: medium) (DoorLock::iOwnershipRank)
    unsigned char _pad_3C[0x4];
    TESGlobal* ownershipGlobal;              // 40  // src: FO4_PDB (confidence: medium) (DoorLock::pOwnershipGlobal)  // type src: FO4_PDB
};
static_assert(offsetof(DoorLock, ownershipGlobal) == 0x40, "DoorLock layout");
