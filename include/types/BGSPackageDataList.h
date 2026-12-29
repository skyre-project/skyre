// BGSPackageDataList -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSPackageDataList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSPackageDataList {
    SKD_METHOD void Load(TESFile* file /* src: GUESS (medium) */, unsigned int subrecordCount /* src: GUESS (medium) */); // sub_14044b5a0
    SKD_METHOD __int64 InitItems(TESPackage* apOwner /* name src: FO4_PDB */); // sub_14044b9e0
    SKD_METHOD unsigned char SetByUID(char key /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */); // sub_14044be80
    SKD_METHOD unsigned int Add(void* entry /* src: GUESS (medium) */, unsigned char initialTag /* src: GUESS (medium) */); // sub_14044bf20
    SKD_METHOD void RemapInterruptData(unsigned key /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned* data /* src: GUESS (low) */); // sub_14044c3e0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, void* dstPairs__p); // sub_14044c4d0
    SKD_METHOD void SaveGameAllData(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14044c610
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (high) */);    // sub_14044c6e0
    SKD_METHOD uint8_t GetNextUID();                    // sub_14044c930
    SKD_METHOD void Copy(void* src__p);                 // sub_14044ba30
    SKD_METHOD void DeleteData();                       // sub_14044c300
    SKD_METHOD void Destruct_14044b580();               // sub_14044b580
    SKD_METHOD long long GetByUID(char key /* src: GUESS (medium) */); // sub_14044bcd0
    SKD_METHOD char GetUIDForData(__int64 needle /* src: GUESS (low) */); // sub_14044c140
    SKD_METHOD bool QUsesCurrLoc();                     // sub_14044c460
};
