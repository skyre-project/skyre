// BSFaceGenDB__TRI__TriData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/facegen/BSFaceGenDB__TRI__TriData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FutBinaryFileC;  // classhdr: method type
struct Struct_140428120;  // classhdr: method type
struct BSFaceGenDB__TRI__TriData {
    SKD_METHOD char* TriData(FutBinaryFileC* src /* src: GUESS (medium) */, char* unusedArg3 /* src: GUESS (low) */, Struct_140428120* settings /* src: GUESS (medium) */); // sub_140428120
    SKD_METHOD void Destruct_1404282c0();               // sub_1404282c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t unk00;                           // 00
    unsigned char _pad_4[0x4];
    unsigned char fileName[0x8];             // 08  // src: GUESS (confidence: high) (string built from the file name of the TRI file being read)
    unsigned char data[0x10];                // 10  // src: FO4_PDB (confidence: high) (BSFaceGenDB::TRI::TriData::Data)
    unsigned char diffMorphListBstArrayBase[0x8]; // 20  // src: FO4_PDB (confidence: high) TriData::Data.diffMorphList.BSTArrayBase (base of the first morph list, built second in the constructor)
    unsigned char statMorphList[0x10];       // 28  // src: FO4_PDB (confidence: high) TriData::Data.statMorphList (second of three arrays built in order in the constructor)
    unsigned char statMorphListBstArrayBase[0x8]; // 38  // src: FO4_PDB (confidence: high) TriData::Data.statMorphList.BSTArrayBase (base of the second array, built right after its allocator)
    unsigned char additionalVerts[0x10];     // 40  // src: FO4_PDB (confidence: high) TriData::Data.AdditionalVertA (third of three arrays built in order in the constructor)
    unsigned char additionalVertsBstArrayBase[0x8]; // 50  // src: FO4_PDB (confidence: high) TriData::Data.AdditionalVertA.BSTArrayBase (base of the third array, built last before the morph data pointer)
    uint64_t morphData;                      // 58  // src: FO4_PDB (confidence: high) TriData::spMorphData (cleared then given the new ref counted head or hair morph data)
};
static_assert(offsetof(BSFaceGenDB__TRI__TriData, morphData) == 0x58, "BSFaceGenDB__TRI__TriData layout");
