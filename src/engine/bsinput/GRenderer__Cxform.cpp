// GRenderer__Cxform: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GRenderer__Cxform.h
#include "types/GRenderer__Cxform.h"

// sub_140d6e3e0  name: GRenderer::Cxform::Concatenate  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GRenderer::Cxform::Concatenate: combines two colour transforms: adds the product with the first's offset and multiplies the factors; the Concat function of ColorTransform calls it)
// sub_140d6e3e0: four (scale, bias) float pairs: a1[2i+1] = a1[2i] * a2[2i+1] + a1[2i+1]; a1[2i] *= a2[2i]
void GRenderer__Cxform::Concatenate(float* params /* src: GUESS (low) */) {
    SKD_FN(140d6e3e0);
    float* pairs /* src: GUESS (low) */ = (float*)this;
    float value0 = pairs[0];  // src: GUESS (low)
    float value1 = pairs[2];  // src: GUESS (low)
    float value2 = pairs[4];  // src: GUESS (low)
    float value3 = pairs[6];  // src: GUESS (low)
    pairs[1] = value0 * params[1] + pairs[1];
    pairs[3] = value1 * params[3] + pairs[3];
    pairs[5] = value2 * params[5] + pairs[5];
    pairs[7] = value3 * params[7] + pairs[7];
    pairs[0] = value0 * params[0];
    pairs[2] = value1 * params[2];
    pairs[4] = value2 * params[4];
    pairs[6] = value3 * params[6];
}
