// hkpMeshWeldingUtility -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/havok/hkpMeshWeldingUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkpTriSampledHeightFieldCollection;  // classhdr: method type
struct hkpTriSampledHeightFieldBvTreeShape;  // classhdr: method type
struct hkpMeshWeldingUtility {
    static SKD_METHOD long long computeWeldingInfo(hkpTriSampledHeightFieldCollection* self, hkpTriSampledHeightFieldBvTreeShape* form /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */); // sub_140b37940
    static SKD_METHOD int calcEdgeAngleBitcode(float angle /* src: GUESS (high) */); // sub_140b388e0
};
