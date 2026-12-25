// TESRegionPointList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionPointList.h
#include "types/TESRegionPointList.h"
#include "types/TESRegion.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char TESRegionPoint_LineSegmentsIntersect(void*, void*, void*, void*);
namespace {
struct Nd {
    void* val;
    Nd* next;
};
}

// sub_14025ab40  name: TESRegionPointList::Validate  // src: FO4_PDB (TESRegionPointList::Validate, Diaphora partial match (Local affinity, ratio 0.778), agrees with candidate rank 1)
char TESRegionPointList::Validate(char abMinPointsTest /* name src: FO4_PDB */) {
    SKD_FN(14025ab40);
    TESRegion* self = (TESRegion*)this;
    Nd* head;  // src: GUESS (low)
    Nd* prevOuter;  // src: GUESS (low)
    Nd* innerCur;  // src: GUESS (low)
    Nd** outerNextSlot;  // src: GUESS (low)
    Nd* innerNext;  // src: GUESS (low)
    char pairsDone;  // src: GUESS (low)
    // count at +0x30 gates the walk: small counts take the early exits
    if (abMinPointsTest && *(unsigned*)&self->worldSpace < 3u)
        return 0;
    if (*(unsigned*)&self->worldSpace < 4u)
        return 1;
    head = (Nd*)self->sourceFiles.array;
    prevOuter = (Nd*)self;
    innerCur = head->next;
    outerNextSlot = &head->next;
    if (!innerCur)
        return 1;
LABEL_5:
    innerNext = innerCur->next;
    pairsDone = 0;
    for (;;) {
        if (!innerNext) {
            pairsDone = 1;
            // wrap the cursor back to self unless we are still on the first hop
            if (prevOuter != (Nd*)self)
                innerNext = (Nd*)self;
        }
        if (prevOuter && innerCur && innerNext && TESRegionPoint_LineSegmentsIntersect(prevOuter->val, head->val, innerCur->val, innerNext->val))
            break;
        innerCur = innerNext;
        if (innerNext)
            innerNext = innerNext->next;
        if (pairsDone) {
            // advance the outer cursor and restart the inner walk
            prevOuter = head;
            head = *outerNextSlot;
            innerCur = head->next;
            outerNextSlot = &head->next;
            if (innerCur)
                goto LABEL_5;
            return 1;
        }
    }
    return 0;
}
