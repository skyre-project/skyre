// MapMarkerData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/MapMarkerData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BaseFormComponent;  // classhdr: method type
struct MapMarkerData {
    SKD_METHOD void* Construct();                       // sub_140190870
    __declspec(noinline) void Destruct() throw(...);       // sub_1401908c0
    SKD_METHOD char Load(TESFile* apFile /* name src: FO4_PDB */); // sub_140190900
    SKD_METHOD void Copy(void* o__p);                   // sub_140190a00
    SKD_METHOD bool Compare(BaseFormComponent* rhs /* src: GUESS (low) */); // sub_140190a40
    SKD_METHOD void SetTravelLoc(char flag /* src: GUESS (medium) */); // sub_140190b50

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    uint8_t flags;                           // 10  // src: FO4_PDB (confidence: high) (MapMarkerData::cFlags)
    char originalFlags;                      // 11  // src: FO4_PDB (confidence: medium) (MapMarkerData::cOriginalFlags)
    uint16_t type;                           // 12  // src: FO4_PDB (confidence: medium) (MapMarkerData::sType)
};
static_assert(offsetof(MapMarkerData, type) == 0x12, "MapMarkerData layout");
