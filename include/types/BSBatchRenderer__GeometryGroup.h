// BSBatchRenderer__GeometryGroup -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSBatchRenderer__GeometryGroup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSBatchRenderer__GeometryGroup {
    SKD_METHOD void Destruct_14155dd40();               // sub_14155dd40
    SKD_METHOD void RegisterPass(void* item__p, bool atHead /* src: GUESS (medium) */); // sub_14155dd70
    SKD_METHOD void Render(unsigned mask /* src: GUESS (medium) */); // sub_14155df50

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* batchRenderer;                     // 00  // src: FO4_PDB (confidence: medium) (BSBatchRenderer::GeometryGroup::pBatchRenderer)
};
static_assert(offsetof(BSBatchRenderer__GeometryGroup, batchRenderer) == 0x0, "BSBatchRenderer__GeometryGroup layout");
