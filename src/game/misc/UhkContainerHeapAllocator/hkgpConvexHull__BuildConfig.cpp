// hkgpConvexHull__BuildConfig: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpConvexHull__BuildConfig.h
#include "types/hkgpConvexHull__BuildConfig.h"
#include <stdint.h>
namespace {
}

// sub_1410f0e20  name: hkgpConvexHull::BuildConfig::BuildConfig  // src: FO4_PDB (hkgpConvexHull::BuildConfig::BuildConfig, Diaphora partial match (Same constants, ratio 0.870), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410f0e20: initializes a 16-byte parameter block and returns this
void* hkgpConvexHull__BuildConfig::BuildConfig() {
    SKD_FN(1410f0e20);
    hkgpConvexHull__BuildConfig* buildConfig = this;
    buildConfig->allowLowerDimensions = 0;
    buildConfig->minCosAngle = 0x3F7FFF58u;
    buildConfig->setSourceIndices = 0x01000100u;
    buildConfig->internalInputs = 0;
    buildConfig->ensurePlaneEnclosing = 0;
    return buildConfig;
}
