// BGSSaveLoadGlobalData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiSystem/BGSSaveLoadGlobalData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiFile;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveLoadGlobalData {
    static SKD_METHOD void LoadGlobalData(NiFile* self, unsigned int recordCount /* src: GUESS (high) */); // sub_14061c1a0
    static SKD_METHOD unsigned int SaveGlobalDataRange(NiFile* stream /* src: GUESS (medium) */, unsigned int beginIndex /* src: GUESS (medium) */, unsigned int endIndex /* src: GUESS (medium) */); // sub_14061b7e0
    static SKD_METHOD bool SaveGlobalData(unsigned int auiGlobalDataType /* name src: FO4_PDB */, BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_14061b9a0
    static SKD_METHOD unsigned char SaveGlobalData_14061c130(int typeId /* src: GUESS (high) */, long long ctx /* src: GUESS (medium) */); // sub_14061c130
    static SKD_METHOD bool LoadGlobalData_14061c2f0(unsigned int type_id /* src: GUESS (high) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_14061c2f0
    static SKD_METHOD unsigned char LoadGlobalData_14061c7c0(int type /* src: GUESS (high) */, long long data /* src: GUESS (low) */); // sub_14061c7c0
    static SKD_METHOD void InitGlobalDataRange(unsigned int firstType /* src: GUESS (medium) */, unsigned int endType /* src: GUESS (medium) */); // sub_14061c830
    static SKD_METHOD bool InitGlobalData(unsigned type, long long buffer); // sub_14061c980
    static SKD_METHOD void RevertGlobalDataRange(unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_14061cf40
    static SKD_METHOD bool RevertGlobalData(unsigned int auiGlobalDataType /* name src: FO4_PDB */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, bool abFullRevert /* name src: FO4_PDB */); // sub_14061cfb0
    static SKD_METHOD void LoadLocationData(BGSLoadGameBuffer* buffer); // sub_14061d5f0
    static SKD_METHOD void LoadGlobals(BGSLoadGameBuffer* self /* src: GUESS (medium) */); // sub_14061de80
    static SKD_METHOD void LoadEffects(BGSLoadGameBuffer* self /* src: GUESS (medium) */); // sub_14061e460
    static SKD_METHOD long long RevertEffects();        // sub_14061e5d0
    static SKD_METHOD void SaveEffects(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14061e300
};
