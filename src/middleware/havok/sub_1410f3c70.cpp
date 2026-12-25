// name: hkgpConvexHull::getWidthBounds  // src: HAVOK_SDK (the same arguments and work; getMinWidth and getMaxWidth call it; high confidence)
// The smallest and the largest extent of the hull along its axes.
#include "havok_convex_hull.h"

extern "C" int hkgpConvexHull_getDimensions(const hkgpConvexHull* self);  // 1410f3230: getDimensions
extern "C" void hkgpConvexHull_getOrientedBoundingBox(const hkgpConvexHull* self, float* widths, __m128* axes);  // 1410f3490: the extent along each axis

extern "C" void sub_1410f3c70(const hkgpConvexHull* self, float* minWidth, float* maxWidth) {
    float widths[4];
    __m128 axes[4];
    hkgpConvexHull_getOrientedBoundingBox(self, widths, axes);
    *maxWidth = widths[0];
    *minWidth = widths[0];
    for (int i = 1; i < hkgpConvexHull_getDimensions(self); ++i) {
        const float width = widths[i];
        *minWidth = *minWidth >= width ? width : *minWidth;
        *maxWidth = *maxWidth > width ? *maxWidth : width;
    }
}
