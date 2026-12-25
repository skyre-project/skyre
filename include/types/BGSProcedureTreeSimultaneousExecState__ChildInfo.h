// BGSProcedureTreeSimultaneousExecState__ChildInfo -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSProcedureTreeSimultaneousExecState__ChildInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSProcedureTreeSimultaneousExecState__ChildInfo {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, void* arg__p); // sub_14048c090
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, void* ctx__p); // sub_14048bff0
};
