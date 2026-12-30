// name: GCompoundShape::PerceiveBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.767; declared void GCompoundShape::PerceiveBounds(float *,float *,float *,float *)const)
// sub_140e62fa0: compute bounding box of paged 2D float point array
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct PagedPointArray {
    void* pad0;
    uint64_t count;
    uint64_t pad10;
    uint64_t pad18;
    float** pages;
};
}  // namespace

extern "C" void sub_140e62fa0(const PagedPointArray* points /* src: GUESS (medium) */, float* minX, float* minY, float* maxX, float* maxY) {
    *minX = 1.0f;
    *minY = 1.0f;
    *maxX = 0.0f;
    *maxY = 0.0f;
    if (points->count != 0) {
        float x0 = points->pages[0][0];
        *maxX = x0;
        *minX = x0;
        float y0 = points->pages[0][1];
        *maxY = y0;
        *minY = y0;
        uint32_t i = 1;
        if (points->count > 1) {
            uint64_t idx = 1;
            do {
                float* pt = points->pages[idx >> 8] + 2 * (uint8_t)idx;
                float x = pt[0];
                if (*minX > x) {
                    *minX = x;
                }
                float y = pt[1];
                if (*minY > y) {
                    *minY = y;
                }
                float x2 = pt[0];
                if (x2 > *maxX) {
                    *maxX = x2;
                }
                float y2 = pt[1];
                if (y2 > *maxY) {
                    *maxY = y2;
                }
                ++i;
                idx = i;
            } while (idx < points->count);
        }
    }
}
