// ObjectEquipParams -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ObjectEquipParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ObjectEquipParams {
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1406dbfe0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1406dc0d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char number[0x8];               // 08  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::uiNumber)
    void* equipSlot;                         // 10  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::pEquipSlot)
    void* slotBeingReplaced;                 // 18  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::pSlotBeingReplaced)
    unsigned char queueEquip[0x1];           // 20  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::bQueueEquip)
    unsigned char forceEquip[0x1];           // 21  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::bForceEquip)
    unsigned char playEquipSounds[0x1];      // 22  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::bPlayEquipSounds)
    unsigned char applyNow[0x1];             // 23  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::bApplyNow)
    unsigned char extraWasDeleted[0x8];      // 24  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::bExtraWasDeleted)
};
static_assert(offsetof(ObjectEquipParams, extraWasDeleted) == 0x24, "ObjectEquipParams layout");
