// DoorTeleportData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/DoorTeleportData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESForm;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct DoorTeleportData {
    SKD_METHOD TESForm* GetTeleportCell();              // sub_1401918a0
    SKD_METHOD TESWorldSpace* GetTeleportSpace();       // sub_140191b40
    SKD_METHOD void SetConnectedCellsPublic(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_140191c00
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */); // sub_140191ce0
    SKD_METHOD char InitItem(TESObjectREFR* formName /* src: GUESS (low) */); // sub_140191dc0
    SKD_METHOD bool Compare(void* b__p);                // sub_140191fe0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */); // sub_140192040
    SKD_METHOD TESWorldSpace* GetTeleportWorldSpace();  // sub_140191a00
    SKD_METHOD long long GetLinkedDoorPtr(long long* outRef /* src: GUESS (medium) */); // sub_1401917d0
    SKD_METHOD void* GetTeleportCellMapName();          // sub_140191910

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t linkedDoor;                     // 00  // src: GUESS (confidence: medium) (reference handle of the door on the other side)
    clib::NiPoint3 position;                  // 04  NiPoint3  // src: FO4_PDB (confidence: high) DoorTeleportData::position (x: first vector checked and reset to zero in InitItem in both games; y: second part of the first vector checked in InitItem; z: third part of the first vector checked in InitItem)
    clib::NiPoint3 rotation;                  // 10  NiPoint3  // src: FO4_PDB (confidence: high) DoorTeleportData::rotation (x: second vector checked and reset to zero in InitItem in both games; y: second part of the second vector checked in InitItem; z: third part of the second vector checked in InitItem)
    uint8_t flags;                            // 1C  src: FO4_PDB (confidence: medium) DoorTeleportData::cFlags (old: unk1C)
};
static_assert(offsetof(DoorTeleportData, flags) == 0x1C, "DoorTeleportData layout");
