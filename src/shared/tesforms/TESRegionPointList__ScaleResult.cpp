// TESRegionPointList__ScaleResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionPointList__ScaleResult.h
#include "types/TESRegionPointList__ScaleResult.h"
#include <windows.h>
// Opaque_140259950_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140259950_target;
extern "C" bool NiPoint2_IsNearlyEqual(void* a, void* b);

// sub_140259950  name: TESRegionPointList::ScaleResult::Matches  // src: FO4_PDB (TESRegionPointList::ScaleResult::Matches, exact hash of the masked bytes, unique on both sides)
bool TESRegionPointList__ScaleResult::Matches(void* target__p, float value /* src: GUESS (low) */) {
    SKD_FN(140259950);
    float* pos /* src: GUESS (low) */ = (float*)this;
    Opaque_140259950_target* target /* src: GUESS (low) */ = (Opaque_140259950_target*)target__p;
    bool matched = false;  // src: GUESS (medium)
    if (target) {
        float storedValue = pos[2];  // src: GUESS (medium)
        // Absolute difference below 0.001f.
        bool withinEpsilon = value <= storedValue ? (storedValue - value) < 0.001f : (value - storedValue) < 0.001f;  // src: GUESS (high)
        if (withinEpsilon && NiPoint2_IsNearlyEqual(target, pos))
            return true;
    }
    return matched;  // src: GUESS (low)
}
