// NiOldAnimationConverter -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiOldAnimationConverter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiTimeControllerRecord;  // classhdr: method type
struct NiStream;  // classhdr: method type
struct NiOldAnimationConverter {
    static SKD_METHOD void RecurseScene(void* kStream__p, void* pkObject__p); // sub_140f71bc0
    static SKD_METHOD void ConvertLookAtController(NiTimeControllerRecord* pkController /* name src: FO4_PDB */); // sub_140f71d40
    static SKD_METHOD void ConvertRollController(NiTimeControllerRecord* self /* src: GUESS (high) */); // sub_140f722e0
    static SKD_METHOD void ConvertPathController(NiTimeControllerRecord* pkController /* name src: FO4_PDB */); // sub_140f72490
    static SKD_METHOD void Convert(NiStream*, void*);   // sub_140f71bb0
};
