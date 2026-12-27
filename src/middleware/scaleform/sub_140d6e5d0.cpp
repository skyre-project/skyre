// name: GRenderer::Cxform::IsIdentity  // src: GUESS (confidence: medium) (whether the four factors are 1 and the four added values are 0)
// sub_140d6e5d0: checks if an 8-float structure has 1.0f at even indices and 0.0f at odd indices.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" bool sub_140d6e5d0(const float* a1) {
    return a1[0] == 1.0f && a1[2] == 1.0f && a1[4] == 1.0f && a1[6] == 1.0f && a1[1] == 0.0f && a1[3] == 0.0f && a1[5] == 0.0f && a1[7] == 0.0f;
}
