// BSJobs__JobList -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bscore/BSJobs__JobList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSJobs__JobListLocal;
struct TESObjectCELL;  // classhdr: method type
struct Struct_140ebb1b0;  // classhdr: method type
struct BSJobs__JobList {
    SKD_METHOD void AddJob(void* first__p, TESObjectCELL* second /* src: GUESS (medium) */); // sub_140ebb070
    static SKD_METHOD void WaitForAll();                // sub_140ebb3d0
    SKD_METHOD void Submit(Struct_140ebb1b0* b, void* c__p); // sub_140ebb1b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSJobs__JobListLocal* job;                // 00  // src: FO4_PDB (confidence: medium) (BSJobs::JobList::pJob)  // type src: FO4_PDB
};
static_assert(offsetof(BSJobs__JobList, job) == 0x00, "BSJobs__JobList layout");
