// hkDataWorldDict__ObjectTracker -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/hkDataWorldDict__ObjectTracker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkDataWorldDict__ObjectTracker {
    SKD_METHOD void getTrackedStructArrays(void* a2__p, unsigned int baseClass /* src: GUESS (medium) */, void* a4__p); // sub_140c60fb0
    SKD_METHOD void removeClassContent(char* classRef /* src: GUESS (low) */);       // sub_140c61d60
    SKD_METHOD unsigned __int64 retrackDerivedClass(unsigned __int64 oldParent /* name src: FO4_PDB */, __int64 klass /* name src: FO4_PDB */); // sub_140c62720
    SKD_METHOD __int64 retrackRenamedClass(__int64 oldName /* name src: FO4_PDB */, __int64 newName /* name src: FO4_PDB */); // sub_140c627c0
    SKD_METHOD int retractCastedObject(char* obj /* name src: FO4_PDB */, unsigned long long newClass /* name src: FO4_PDB */); // sub_140c628b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char classes[0x18];             // 08  // hkStringMap: name -> class
    void* subclasses;                        // 20  // hkSerializeMultiMap: parent -> subclasses
    unsigned char _pad_28[0x14];
    unsigned char unk3C[0xC];                // 3C
    void* topLevelObject;                    // 48  // src: FO4_PDB (confidence: high) ObjectTracker::m_topLevelObject (compared with an object and cleared in removeClassContent)
    int64_t objectsFromClass;                // 50  // src: FO4_PDB (confidence: high) ObjectTracker::m_objectsFromClass (class to object map used by retractCastedObject)
    unsigned char _pad_58[0x14];
    unsigned char unk6C[0xC];                // 6C
    unsigned char interns[0x18];             // 78  // src: FO4_PDB (confidence: high) ObjectTracker::m_interns (string map that retrackRenamedClass looks names up in)
    unsigned char classWrappers[0x18];       // 90  // hkStringMap: name -> referenced object
    void* arraysFromClass;                   // A8  // src: FO4_PDB (confidence: high) ObjectTracker::m_arraysFromClass (map read by getTrackedStructArrays)
    unsigned char _pad_B0[0x14];
    unsigned char unkC4[0x8];                // C4
};
static_assert(offsetof(hkDataWorldDict__ObjectTracker, unkC4) == 0xC4, "hkDataWorldDict__ObjectTracker layout");
