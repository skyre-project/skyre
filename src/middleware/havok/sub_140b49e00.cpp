// name: hkpTriSampledHeightFieldBvTreeShape::queryAabbImpl  // src: HAVOK_SDK (vtable slot 0xc of hkpTriSampledHeightFieldBvTreeShape, declared by hkpBvTreeShape: std::uint32_t queryAabbImpl(hkAabb* aabb, void* hits, std::int32_t maxNumKeys))
// sub_140b49e00: like sub_140b49a00 but writes up to a4 triangle ids into the plain buffer a3 and returns
// how many were written (0 when a non-flat field lies entirely above/below the padded box).
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include <intrin.h>

namespace {
// Struct_140b4a520_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4a520_a0 {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
}

namespace {
// Struct_140b49e00_shape0: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpTriSampledHeightFieldCollection, field names from there)
struct Struct_140b49e00_shape0 {
    unsigned char _pad_0[0x50];
    unsigned char triangleExtrusion[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b49e00_shape0) == 0x58, "Struct_140b49e00_shape0 layout");
}

extern "C" unsigned char* hkpTriSampledHeightFieldBvTreeShape_getExtentsForQueryAabb(unsigned char* a1, __m128* a2, char* a3, unsigned int* a4, unsigned int* a5, unsigned int* a6, unsigned int* a7);  // 140b4a220
extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980

namespace {
typedef float (*HeightFn)(void*, unsigned int, unsigned int);
inline float heightAt(char* shape, unsigned int x, unsigned int y) {
    return (*(HeightFn*)(*(char**)shape + 0x68))(shape, x, y) * ((Struct_140b4a520_a0*)shape)->unk34;
}
}

extern "C" unsigned long long sub_140b49e00(hkpTriSampledHeightFieldBvTreeShape* a1, __m128* a2, int* a3, int a4) {
    Struct_140b49e00_shape0* shape0 = (Struct_140b49e00_shape0*)a1->childContainer.childShape;
    long long limit = a4;
    __m128 box[2];
    unsigned int xmin, xmax, ymin, ymax;
    unsigned int flag;
    box[1] = _mm_max_ps(_mm_sub_ps(a2[1], *(__m128*)&shape0->triangleExtrusion), a2[1]);
    box[0] = _mm_min_ps(_mm_sub_ps(a2[0], *(__m128*)&shape0->triangleExtrusion), a2[0]);
    hkpTriSampledHeightFieldBvTreeShape_getExtentsForQueryAabb((unsigned char*)&flag, box, (char*)shape0, &xmin, &xmax, &ymin, &ymax);
    if (!(unsigned char)flag) return 0;
    unsigned int count = 0;
    long long n = 0;
    char* shape = (char*)hkpTriSampledHeightFieldCollection_GetHeightfield((char*)shape0);
    if ((char)a1->wantAabbRejectionTest == 0) {
        for (unsigned int x = xmin; x <= xmax; ++x) {
            if (ymin <= ymax) {
                int idx = 2 * (int)(x + (ymin << 15));
                for (unsigned int k = ymax - ymin + 1; k; --k) {
                    if (n < limit) {
                        a3[n] = idx;
                        ++count;
                        if (++n < limit) {
                            ++count;
                            a3[n++] = idx | 1;
                        }
                    }
                    idx += 0x10000;
                }
            }
        }
        return count;
    }
    char okA = 1, okB = 1;
    float lo = ((float*)&box[0])[1];
    float hi = ((float*)&box[1])[1];
    for (unsigned int x = xmin; x <= xmax; ++x) {
        if (ymin <= ymax) {
            int idx = 2 * (int)(x + (ymin << 15));
            for (unsigned int y = ymin; y <= ymax; ++y) {
                if (n < limit) {
                    a3[n] = idx;
                    ++count;
                    if (++n < limit) {
                        ++count;
                        a3[n++] = idx | 1;
                    }
                }
                if (okA || okB) {
                    float h = heightAt(shape, x, y);
                    if (h > lo) okA = 0;
                    if (hi > h) okB = 0;
                }
                idx += 0x10000;
            }
        }
    }
    if (!okA && !okB) return count;
    for (unsigned int x = xmin; x <= xmax + 1; ++x) {
        float h = heightAt(shape, x, ymax + 1);
        if (h > lo) okA = 0;
        if (hi > h) okB = 0;
    }
    for (unsigned int y = ymin; y <= ymax + 1; ++y) {
        float h = heightAt(shape, xmax + 1, y);
        if (h > lo) okA = 0;
        if (hi > h) okB = 0;
    }
    if (okA || okB) return 0;
    return count;
}
