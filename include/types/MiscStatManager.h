// MiscStatManager -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/MiscStatManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;
// a namespace in the original
struct BGSLoadGameBuffer;  // classhdr: method type
struct MiscStatManager {
    static SKD_METHOD void SaveGame(BGSSaveGameBuffer* self);                         // sub_140665490
    static SKD_METHOD void KillSDM();                   // sub_14024a0f0
    static SKD_METHOD unsigned int SetVal(void* a1__p, unsigned int amount /* src: GUESS (low) */); // sub_14024a1b0
    static SKD_METHOD bool QueryStat(const void** statKey /* src: GUESS (medium) */, uint32_t* output /* src: GUESS (medium) */); // sub_14024a450
    static SKD_METHOD void AddStat(void* a__p, void* b__p, void* c__p, void* d__p, bool e); // sub_14024a4b0
    static SKD_METHOD void SetStat(void* a__p, void* b__p, void* c__p, void* d__p, bool e); // sub_14024a4e0
    static SKD_METHOD bool GetValue(unsigned long long* astrID /* name src: FO4_PDB */, unsigned int* arVal /* name src: FO4_PDB */); // sub_14024a600
    static SKD_METHOD void Revert();                    // sub_140665460
    static SKD_METHOD void LoadGame(BGSLoadGameBuffer* self /* src: GUESS (high) (passed to BGSLoadGameBuffer reads) */); // sub_1406654f0
    static SKD_METHOD int Increment(long long* key /* src: GUESS (high) */, char notify /* src: GUESS (high) */); // sub_14024a2a0
    static SKD_METHOD int ModVal_4a230(long long* key /* src: GUESS (medium) */, int delta /* src: GUESS (high) */); // sub_14024a230
};
