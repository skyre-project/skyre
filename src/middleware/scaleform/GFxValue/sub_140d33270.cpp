// name: GFxASCharacter_MatrixScaleAndRotate2x2  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.708; declared void GFxASCharacter_MatrixScaleAndRotate2x2(GMatrix2D &,float,float,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33270: rotate packed 2x2 float pairs by angle a4 (cos/sin), scale by a2/a3.
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee

extern "C" void sub_140d33270(float* matrix /* src: GUESS (medium) */, float scaleX /* src: GUESS (medium) */, float scaleY /* src: GUESS (medium) */, float value2 /* src: GUESS (low) */) {
    float c = crt_cosf(value2);
    float s = crt_sinf(value2);
    float oldShearX = matrix[1];
    float oldScaleX = matrix[0];
    float oldShearY = matrix[3];
    float oldScaleY = matrix[4];
    float shearSine = oldShearY * s;
    float rotatedScaleX = (oldScaleX * c) - shearSine;
    float scaleSine = oldScaleX * s;
    float scaleCosine = oldScaleY * c;
    float scaleYSine = oldScaleY * s;
    float shearCosine = oldShearY * c;
    float shearXSine = oldShearX * s;
    float shearXCosine = oldShearX * c;
    matrix[4] = (shearXSine + scaleCosine) * scaleY;
    matrix[1] = (shearXCosine - scaleYSine) * scaleY;
    matrix[0] = rotatedScaleX * scaleX;
    matrix[3] = (scaleSine + shearCosine) * scaleX;
}
