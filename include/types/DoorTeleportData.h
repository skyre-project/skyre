// DoorTeleportData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/DoorTeleportData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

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
    uint32_t unk00;                          // 00
    float positionX;                         // 04  // src: FO4_PDB (confidence: high) DoorTeleportData::position.x (first vector checked and reset to zero in InitItem in both games)
    float positionY;                         // 08  // src: FO4_PDB (confidence: high) DoorTeleportData::position.y (second part of the first vector checked in InitItem)
    float positionZ;                         // 0C  // src: FO4_PDB (confidence: high) DoorTeleportData::position.z (third part of the first vector checked in InitItem)
    float rotationX;                         // 10  // src: FO4_PDB (confidence: high) DoorTeleportData::rotation.x (second vector checked and reset to zero in InitItem in both games)
    float rotationY;                         // 14  // src: FO4_PDB (confidence: high) DoorTeleportData::rotation.y (second part of the second vector checked in InitItem)
    float rotationZ;                         // 18  // src: FO4_PDB (confidence: high) DoorTeleportData::rotation.z (third part of the second vector checked in InitItem)
    uint8_t unk1C;                           // 1C
};
static_assert(offsetof(DoorTeleportData, unk1C) == 0x1C, "DoorTeleportData layout");
