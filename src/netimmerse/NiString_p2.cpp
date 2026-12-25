// NiString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiString.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiString.cpp.
#include "types/NiString.h"
#include <stdint.h>
// sub_14156cc90: atof-based float parse of *a1 into *a2; returns true if nonzero or "-0" test passes.
// Opaque_14156cc90_hit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156cc90_hit;
extern "C" __declspec(dllimport) double atof(const char* s);
extern "C" __declspec(dllimport) char* strpbrk(const char* s, const char* accept);
// Opaque_14156cd10_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156cd10_found;
extern "C" __declspec(dllimport) int atoi(const char*);

// sub_14156cc90  name: NiString::ToFloat  // src: FO4_PDB (NiString::ToFloat, Diaphora partial match (Same rare KOKA hash, ratio 0.924), agrees with candidate rank 1)
// sub_14156cc90: atof-based float parse of *a1 into *a2; returns true if nonzero or "-0" test passes.
bool NiString::ToFloat(float* f /* name src: FO4_PDB */) {
    SKD_FN(14156cc90);
    const char** textPtr /* src: GUESS (medium) */ = (const char**)this;
    bool parsed = false;  // src: GUESS (low)
    const char* text = *textPtr;  // src: GUESS (medium)
    if (text) {
        float value = atof(text);  // src: GUESS (medium)
        *f = value;
        if (value != 0.0f)
            return true;
        if (*textPtr) {
            Opaque_14156cc90_hit* hit = (Opaque_14156cc90_hit*)strpbrk(*textPtr, "-0");  // src: GUESS (medium)
            if (hit) {
                // Original pointer-minus-int test is kept as-is; it decides the "-0" case.
                if ((int)(long long)hit - *(int*)textPtr >= 0 && (int)(long long)hit - *(int*)textPtr != -1)
                    return true;
            }
        }
    }
    return parsed;  // src: GUESS (low)
}

// sub_14156cd10  name: NiString::ToInt  // src: FO4_PDB (?ToInt@NiString@@QEAA_NAEAH@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.4 above the next one)
// sub_14156cd10: parse int from *a1 into *a2; true if nonzero or "-0"/"0" pattern found at non-negative offset
bool NiString::ToInt(int* out /* src: GUESS (medium) */) {
    SKD_FN(14156cd10);
    const char** src /* src: GUESS (medium) */ = (const char**)this;
    const char* text = *src;  // src: GUESS (medium)
    if (!text)
        return false;
    int value = atoi(text);  // src: GUESS (medium)
    *out = value;
    if (value)
        return true;
    if (*src) {
        // search for a '-' or '0' sign pattern in the string
        Opaque_14156cd10_found* found = (Opaque_14156cd10_found*)strpbrk(*src, "-0");  // src: GUESS (medium)
        if (found) {
            if ((int)(intptr_t)found - *(int*)src >= 0)
                return true;
        }
    }
    return false;
}
