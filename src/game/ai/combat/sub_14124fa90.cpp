// name: BSNavmeshObstacleCutter::IsPointInOverlappedArea  // src: LE_MAP (matched by reading the code, confidence: high: tests one point against each original triangle of the undo data, with a height filter)
// sub_14124fa90: scan a word-index array, calling sub_1411e38d0 per entry; true on first hit.
#include "types/BSNavmesh.h"
#include "types/Struct_14124cc60.h"
#include "types/BSNavmeshObstacleCutter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14124b080_unk48: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14124b080_unk48 {
    unsigned char _pad_0[0x6C];
    float unk6C;  // 6C
    unsigned char _pad_70[0x8];
    float unk78;  // 78
};
}

// Opaque_14124fa90_hitOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14124fa90_hitOut;
extern "C" char DAT_141868420[];
extern "C" float DAT_1420d4d80;
extern "C" int DAT_1420d4d68;

namespace {
struct FindFilt {
    void** vt;
    int d;
    float z;
};
}

extern "C" char sub_14124fa90(BSNavmeshObstacleCutter* ctx /* src: GUESS (low) */, Opaque_14124fa90_hitOut* hitOut /* src: GUESS (low) */) {
    try {
        float outDist = 0.0f;  // src: GUESS (low)
        FindFilt filter;  // src: GUESS (low)
        float zRange = (((Struct_14124b080_unk48*)ctx->obstacleData)->unk78 - ((Struct_14124b080_unk48*)ctx->obstacleData)->unk6C) + fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding;  // src: GUESS (medium)
        filter.vt = (void**)FindTriangleForLocationFilterCheckDeltaZ_vftable;
        filter.d = fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding;
        filter.z = zRange;
        unsigned int idx = 0;  // src: GUESS (high)
        Struct_14124cc60* hitList = ctx->undoData;  // src: GUESS (medium)
        if (hitList->unk40 <= 0) return 0;
        for (;;) {
            unsigned short wordIdx = ((unsigned short*)hitList->unk30)[idx];  // src: GUESS (medium)
            char hit = ctx->navmesh->IsPointInsideTriangle(wordIdx, (unsigned int*)hitOut, (long long*)&filter, &outDist);  // src: GUESS (medium)
            if (hit) return 1;
            idx++;
            hitList = ctx->undoData;
            if (idx >= hitList->unk40) return 0;
        }
    } catch (...) {
        throw;
    }
}
