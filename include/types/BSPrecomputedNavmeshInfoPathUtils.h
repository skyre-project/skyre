// BSPrecomputedNavmeshInfoPathUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/pathfinding/BSPrecomputedNavmeshInfoPathUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct BSScrapNavmeshInfoPath;
struct BSPrecomputedNavmeshInfoPathUtils {
    static SKD_METHOD bool ReversePath(BSScrapNavmeshInfoPath* self /* src: GUESS (medium) */, BSScrapNavmeshInfoPath* dstObj /* src: GUESS (medium) */); // sub_1411f1030
    static SKD_METHOD bool MergePaths(BSScrapNavmeshInfoPath* src /* src: GUESS (low) */, BSScrapNavmeshInfoPath* pathSrc /* src: GUESS (low) */, BSScrapNavmeshInfoPath* out /* src: GUESS (low) */); // sub_1411f12b0
    static SKD_METHOD bool MergePaths_1411f1580(BSScrapNavmeshInfoPath* listA /* src: GUESS (low) */, unsigned long long* listB /* src: GUESS (low) */, BSScrapNavmeshInfoPath* srcList /* src: GUESS (low) */, BSScrapNavmeshInfoPath* out /* src: GUESS (low) */); // sub_1411f1580
};
