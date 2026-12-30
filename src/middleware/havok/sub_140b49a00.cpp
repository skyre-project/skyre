// name: hkpTriSampledHeightFieldBvTreeShape::queryAabb  // src: HAVOK_SDK (vtable slot 0xb of hkpTriSampledHeightFieldBvTreeShape, declared by hkpBvTreeShape: void queryAabb(hkAabb* aabb, void* hits))
// sub_140b49a00: height-field AABB query -- append every (cell index*2, +1) triangle pair overlapping
// box a2[0..1] to the int BSTArray-style array a3 {data, size(+8), cap|flags(+0xC)}. For a non-flat
// field it also samples heights along the far edges; when the box is entirely above or below the
// terrain the appended entries are dropped again (size restored to its entry value).
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4a520_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4a520_a0 {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
}

namespace {
// Struct_push_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_push_a0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140b49a00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b49a00_a3 {
    unsigned char _pad_0[0x8];
    int size;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b49a00_a3) == 0x10, "Struct_140b49a00_a3 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" unsigned char* hkpTriSampledHeightFieldBvTreeShape_getExtentsForQueryAabb(unsigned char* result, __m128* aabb, char* collection, unsigned int* minX, unsigned int* maxX, unsigned int* minZ, unsigned int* maxZ);  // 140b4a220
extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0

namespace {
typedef float (*HeightFn)(void*, unsigned int, unsigned int);
inline float heightAt(char* shape, unsigned int x, unsigned int y) {
    return (*(HeightFn*)(*(char**)shape + 0x68))(shape, x, y) * ((Struct_140b4a520_a0*)shape)->unk34;
}
inline void push(char* arr, int v) {
    if (((Struct_push_a0*)arr)->unk08 == (((Struct_push_a0*)arr)->unk0C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, arr, 4);
    ((int*)(*(char**)arr))[((Struct_push_a0*)arr)->unk08] = v;
    ++((Struct_push_a0*)arr)->unk08;
}
}

extern "C" void sub_140b49a00(hkpTriSampledHeightFieldBvTreeShape* bvShape /* src: GUESS (medium) */, __m128* queryAabb /* src: GUESS (medium) */, Struct_140b49a00_a3* outList /* src: GUESS (medium) */) {
    __m128 box[2];
    unsigned int xmax, ymax, ymin, xmin;
    unsigned int flag;
    box[0] = queryAabb[0];
    box[1] = queryAabb[1];
    hkpTriSampledHeightFieldBvTreeShape_getExtentsForQueryAabb((unsigned char*)&flag, box, (char*)bvShape->childContainer.childShape, &xmin, &xmax, &ymin, &ymax);
    if (!(unsigned char)flag) return;
    char* shape = (char*)hkpTriSampledHeightFieldCollection_GetHeightfield((char*)bvShape->childContainer.childShape);
    int savedSize = outList->size;
    if ((char)bvShape->wantAabbRejectionTest == 0) {
        for (unsigned int x = xmin; x <= xmax; ++x) {
            if (ymin <= ymax) {
                int idx = 2 * (int)(x + (ymin << 15));
                for (unsigned int n = ymax - ymin + 1; n; --n) {
                    push((char*)outList, idx);
                    push((char*)outList, idx | 1);
                    idx += 0x10000;
                }
            }
        }
        return;
    }
    char okA = 1, okB = 1;
    float lo = ((float*)&box[0])[1];
    float hi = ((float*)&box[1])[1];
    for (unsigned int x = xmin; x <= xmax; ++x) {
        if (ymin <= ymax) {
            int idx = 2 * (int)(x + (ymin << 15));
            for (unsigned int y = ymin; y <= ymax; ++y) {
                push((char*)outList, idx);
                push((char*)outList, idx | 1);
                if (okA || okB) {
                    float h = heightAt(shape, x, y);
                    if (h > lo) okA = 0;
                    if (hi > h) okB = 0;
                }
                idx += 0x10000;
            }
        }
    }
    if (!(okA || okB)) return;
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
    if (okA || okB) {
        int cap = outList->capacityAndFlags & 0x3FFFFFFF;
        if (cap < savedSize) {
            int n = 2 * cap;
            if (savedSize >= n) n = savedSize;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, outList, n, 4);
        }
        outList->size = savedSize;
    }
}
