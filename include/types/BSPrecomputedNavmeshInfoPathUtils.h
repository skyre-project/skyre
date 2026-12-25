// BSPrecomputedNavmeshInfoPathUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/pathfinding/BSPrecomputedNavmeshInfoPathUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct Struct_14036d610;  // classhdr: method type
struct BSPrecomputedNavmeshInfoPathUtils {
    static SKD_METHOD bool ReversePath(Struct_14036d610* self /* src: GUESS (medium) */, Struct_14036d610* dstObj /* src: GUESS (medium) */); // sub_1411f1030
    static SKD_METHOD bool MergePaths(Struct_14036d610* src /* src: GUESS (low) */, Struct_14036d610* pathSrc /* src: GUESS (low) */, Struct_14036d610* out /* src: GUESS (low) */); // sub_1411f12b0
    static SKD_METHOD bool MergePaths_1411f1580(Struct_14036d610* listA /* src: GUESS (low) */, unsigned long long* listB /* src: GUESS (low) */, Struct_14036d610* srcList /* src: GUESS (low) */, Struct_14036d610* out /* src: GUESS (low) */); // sub_1411f1580
};
