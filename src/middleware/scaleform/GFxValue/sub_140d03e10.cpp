// name: GMatrix2D::SetParlToRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.964; declared GMatrix2D & GMatrix2D::SetParlToRect(float const *,float,float,float,float))
// Makes the matrix that maps a parallelogram, given by three corners, to a rectangle.
struct GMatrix2D;

struct Point {
    float x;
    float y;
};

extern "C" GMatrix2D* GMatrix2D_SetParlgramToParlgram(GMatrix2D* self, const float* source, const Point* target);  // 140d03c30: the same for two parallelograms

extern "C" GMatrix2D* sub_140d03e10(GMatrix2D* self, const float* parallelogram, float left, float top, float right, float bottom) {
    const Point corners[3] = {{left, top}, {right, top}, {right, bottom}};
    return GMatrix2D_SetParlgramToParlgram(self, parallelogram, corners);
}
