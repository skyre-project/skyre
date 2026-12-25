// name: GMatrix2D::SetRectToParl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893; declared GMatrix2D & GMatrix2D::SetRectToParl(float, float, float, float, const float *))
// Sets the matrix that maps a rectangle to a parallelogram, given by three of its corners.
extern "C" void* GMatrix2D_SetParlgramToParlgram(void* self, const float* fromCorners, const float* toCorners);  // 140d03c30: the same between two parallelograms

extern "C" void* sub_140d03e50(void* self, float left, float top, float right, float bottom, const float* parallelogram) {
    const float corners[6] = {left, top, right, top, right, bottom};
    return GMatrix2D_SetParlgramToParlgram(self, corners, parallelogram);
}
