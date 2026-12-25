// name: PartitionObjectsByDistanceSq  // src: GUESS (confidence: medium) (Hoare partition over object array keyed by squared distance to ref point; no self pointer)
// sub_140ffbf90: quicksort partition of object pointer array by squared distance from a 3D point
#include <stdint.h>

namespace {
struct SpatialObj {
    char pad_00[0xA0];
    float x;
    float y;
    float z;
};

struct ObjArray {
    SpatialObj** data;
};

__forceinline int CompareDistSq(const float* ref, const SpatialObj* a, const SpatialObj* b) {
    if (a == b) {
        return 0;
    }
    if (!a) {
        return b ? 1 : 0;
    }
    if (!b) {
        return -1;
    }
    float dx1 = a->x - ref[0];
    float dy1 = a->y - ref[1];
    float dz1 = a->z - ref[2];
    float d1 = (dx1 * dx1 + dy1 * dy1) + dz1 * dz1;

    float dx2 = b->x - ref[0];
    float dy2 = b->y - ref[1];
    float dz2 = b->z - ref[2];
    float d2 = (dx2 * dx2 + dy2 * dy2) + dz2 * dz2;

    // Values within 0.001 of each other count as equal.
    float diff = (d1 > d2) ? (d1 - d2) : (d2 - d1);
    if (!(diff >= 0.001f)) {
        return 0;
    }
    return (d1 > d2) ? 1 : -1;
}
}  // namespace

extern "C" unsigned int sub_140ffbf90(ObjArray* arr, const float* ref, unsigned int low, unsigned int high) {
    // Hoare-style partition: pivot is taken from pivotIdx and parked at high on exit.
    unsigned int pivotIdx = low;
    while (low < high) {
        SpatialObj* pivot = arr->data[pivotIdx];
        while (low < high) {
            if (CompareDistSq(ref, arr->data[high], pivot) <= 0) {
                break;
            }
            --high;
        }
        while (low < high) {
            if (CompareDistSq(ref, arr->data[low], pivot) > 0) {
                break;
            }
            ++low;
        }
        if (low < high) {
            SpatialObj* tmp = arr->data[low];
            arr->data[low] = arr->data[high];
            arr->data[high] = tmp;
        }
    }
    SpatialObj* tmp = arr->data[pivotIdx];
    arr->data[pivotIdx] = arr->data[high];
    arr->data[high] = tmp;
    return high;
}
