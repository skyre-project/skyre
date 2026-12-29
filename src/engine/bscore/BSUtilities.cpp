// BSUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUtilities.h
#include "types/BSUtilities.h"
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiExtraData.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/ScrapHeap.h"
#include "gh.h"
#include <math.h>
extern "C" int BSFixedString_length(void*);  // 140eb1380
extern "C" void* NiObjectNET_GetExtraData(void*, void*);  // 140eeae90
extern "C" char BSBoneMap_GetBone(void*, void*, unsigned long long*);  // 140ff3b30
extern "C" unsigned long long BSFlattenedBoneTree_GetOrCreateBoneNode_f4c60(void*, void*, bool);  // 140ef4c60
extern "C" char DAT_14332e3e0[];
extern "C" char DAT_14331d718[];
struct Obj {
    void** vt;
};
extern "C" void QuickHull2D_df4e0(ScrapHeap*, uint, longlong, uint*, longlong, uint, uint, float*, uint*, uint*);  // 140fdf4e0
namespace {
struct IntPoint {
    int x, y;
};
}
namespace {
// One corner of the hull. The corners form a ring: next is the index of the following corner.
struct HullCorner {
    unsigned point;  // index into the points
    unsigned next;
};
}
namespace {
// The line a*x + b*y = c.
struct Line {
    float a, b, c;
};
}
namespace {
__forceinline Line LineBetween(const IntPoint& from, const IntPoint& to, const IntPoint& through /* one of the two */) {
    Line line;
    line.a = (float)from.y - (float)to.y;
    line.b = (float)to.x - (float)from.x;
    line.c = (float)through.x * line.a + line.b * (float)through.y;
    return line;
}
}
namespace {
// Signed distance from the line, times the line's length; positive on the outer side.
__forceinline float SideOf(const Line& line, const IntPoint& point) {
    return ((float)point.y * line.b + (float)point.x * line.a) - line.c;
}
}
extern "C" void BSUtilities_ProcessSelectiveUpdate(NiAVObject* self /* src: GUESS (high) */);  // 140fddba0

// sub_140fddac0  name: BSUtilities::GetObjectByName  // src: LE_MAP (?GetObjectByName@BSUtilities@@SAPAVNiAVObject@@PAV2@ABVBSFixedString@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
NiNode* BSUtilities::GetObjectByName(NiAVObject* self, void* key /* src: GUESS (medium) */, bool fallback /* src: GUESS (medium) */) {
    SKD_FN(140fddac0);
    Obj* obj /* src: GUESS (medium) */ = (Obj*)self;
    NiNode* out = 0;  // src: GUESS (medium) out-param written by sub_140ff3b30
    if (obj) {
        if (BSFixedString_length(key)) {
            NiExtraData* handle = (NiExtraData*)NiObjectNET_GetExtraData(obj, BSBoneMap_TagS);  // src: GUESS (medium) lookup handle
            if (handle && BSBoneMap_GetBone(handle, key, (unsigned long long*)&out))
                return out;
            if (fallback)
                return (NiNode*)((unsigned long long)((NiAVObject*)obj)->GetObjectByName(key));  // class: RECORDED (receiver seen in the original game)
            if (((NiAVObject*)obj)->GetRTTI() == (void*)BSFlattenedBoneTree_ms_RTTI)  // class: GUESS (confidence: medium) (read, not recorded)
                return (NiNode*)BSFlattenedBoneTree_GetOrCreateBoneNode_f4c60(obj, key, true);
        }
        return out;
    }
    return nullptr;
}

// sub_140fde930  name: BSUtilities::GenerateConvexHull2D  // src: FO4_PDB (?GenerateConvexHull2D@BSUtilities@@SAXPEAVScrapHeap@@IPEBV?$BSTPoint2@HV?$BSTPointDefaultOps@H@@@@AEAIPEAI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.0)
// static
void BSUtilities::GenerateConvexHull2D(ScrapHeap* self, unsigned int pointCount /* src: GUESS (high) */, int* pointData /* src: GUESS (high) */, unsigned int* hullCount /* src: GUESS (high) */, long long hullIndices /* src: GUESS (high) */) {
    SKD_FN(140fde930);
    const IntPoint* points = (const IntPoint*)pointData;
    unsigned* out = (unsigned*)hullIndices;  // src: GUESS (high)
    *hullCount = 0;
    if (pointCount < 4) {
        for (unsigned i = 0; i < pointCount; ++i)
            out[i] = i;
        return;
    }

    // Start with the leftmost and the rightmost point; the other corners are not known yet.
    HullCorner* corners = (HullCorner*)self->Allocate(pointCount * sizeof(HullCorner), 8);  // src: GUESS (high)
    HullCorner& leftmost = corners[0];
    HullCorner& rightmost = corners[1];
    leftmost.point = 0;
    rightmost.point = 0;
    for (unsigned i = 1; i < pointCount; ++i) {
        if (points[i].x < points[leftmost.point].x)
            leftmost.point = i;
        if (points[i].x > points[rightmost.point].x)
            rightmost.point = i;
        if (i > 1)
            corners[i].point = 0xFFFF;
    }
    leftmost.next = 1;
    rightmost.next = 0;

    // Split the other points by the side of the line between the two they lie on.
    Line line = LineBetween(points[leftmost.point], points[rightmost.point], points[leftmost.point]);  // src: GUESS (high)
    unsigned* above = (unsigned*)self->Allocate(pointCount * sizeof(unsigned), 8);  // src: GUESS (medium)
    unsigned* below = (unsigned*)self->Allocate(pointCount * sizeof(unsigned), 8);  // src: GUESS (medium)
    unsigned aboveCount = 0;  // src: GUESS (medium)
    unsigned belowCount = 0;  // src: GUESS (medium)
    for (unsigned i = 0; i < pointCount; ++i) {
        if (i == leftmost.point || i == rightmost.point)
            continue;
        const float side = SideOf(line, points[i]);
        if (side > 0.0f)
            above[aboveCount++] = i;
        else if (side < 0.0f)
            below[belowCount++] = i;
    }

    unsigned cornerCount = 2;  // src: GUESS (high)
    if (aboveCount)
        ::QuickHull2D_df4e0(self, pointCount, (long long)points, &cornerCount, (long long)corners, 0, 1, &line.a, &aboveCount, above);
    if (belowCount)
        ::QuickHull2D_df4e0(self, pointCount, (long long)points, &cornerCount, (long long)corners, 1, 0, &line.a, &belowCount, below);

    out[(*hullCount)++] = leftmost.point;
    for (unsigned i = leftmost.next; i != 0; i = corners[i].next)
        out[(*hullCount)++] = corners[i].point;

    self->Deallocate((unsigned long long)above);
    self->Deallocate((unsigned long long)below);
    self->Deallocate((unsigned long long)corners);
}

// sub_140fddba0  name: BSUtilities::ProcessSelectiveUpdate  // src: LE_MAP (?ProcessSelectiveUpdate@BSUtilities@@SAXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BSUtilities::ProcessSelectiveUpdate(NiAVObject* self /* src: GUESS (high) */) {
    SKD_FN(140fddba0);
    if (self) {
        self->flags = (self->flags & 0xFFFFFFEFu) | 6u;
        NiNode* node = self->AsNode();  // src: GUESS (medium) (only NiNode objects have children)
        if (node) {
            if (node->children.freeIdx) {
                unsigned idx = 0;  // src: GUESS (high) (loop index over children)
                do {
                    NiAVObject** children = node->children.data;  // src: GUESS (medium) (child array base)
                    BSUtilities_ProcessSelectiveUpdate(children[idx]);
                    idx = idx + 1;
                } while (idx < node->children.freeIdx);
            }
        }
    }
}
