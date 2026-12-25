// hkDataWorldDict__ObjectTracker -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/hkDataWorldDict__ObjectTracker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkDataWorldDict__ObjectTracker {
    SKD_METHOD void getTrackedStructArrays(void* a2__p, unsigned int baseClass /* src: GUESS (medium) */, void* a4__p); // sub_140c60fb0
    SKD_METHOD void removeClassContent(char* a2);       // sub_140c61d60
    SKD_METHOD unsigned __int64 retrackDerivedClass(unsigned __int64 oldParent /* name src: FO4_PDB */, __int64 klass /* name src: FO4_PDB */); // sub_140c62720
    SKD_METHOD __int64 retrackRenamedClass(__int64 oldName /* name src: FO4_PDB */, __int64 newName /* name src: FO4_PDB */); // sub_140c627c0
    SKD_METHOD int retractCastedObject(char* obj /* name src: FO4_PDB */, unsigned long long newClass /* name src: FO4_PDB */); // sub_140c628b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char classes[0x18];             // 08  // hkStringMap: name -> class
    void* subclasses;                        // 20  // hkSerializeMultiMap: parent -> subclasses
    unsigned char _pad_28[0x14];
    unsigned char unk3C[0xC];                // 3C
    void* unk48;                             // 48
    int64_t unk50;                           // 50
    unsigned char _pad_58[0x14];
    unsigned char unk6C[0xC];                // 6C
    unsigned char unk78[0x18];               // 78
    unsigned char classWrappers[0x18];       // 90  // hkStringMap: name -> referenced object
    void* unkA8;                             // A8
    unsigned char _pad_B0[0x14];
    unsigned char unkC4[0x8];                // C4
};
static_assert(offsetof(hkDataWorldDict__ObjectTracker, unkC4) == 0xC4, "hkDataWorldDict__ObjectTracker layout");
