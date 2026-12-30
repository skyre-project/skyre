// name: hkbBlenderGenerator::computeEndInterval  // src: FO4_PDB (hkbBlenderGenerator::computeEndInterval, grow rv6 G1)
// Updates sorted keyframe indices and computes interpolation factor and index pair.
#include "types/hkbBlenderGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b028e0_indices: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b028e0_indices {
    unsigned char _pad_0[0x40];
    float blendWeight;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b028e0_count: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b028e0_count {
    unsigned char _pad_0[0x40];
    float blendWeight;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b028e0_last: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b028e0_last {
    unsigned char _pad_0[0x40];
    float blendWeight;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b028e0_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b028e0_idx {
    unsigned char _pad_0[0x40];
    float blendWeight;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b028e0_idx_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b028e0_idx_b {
    unsigned char _pad_0[0x40];
    float blendWeight;  // 40  src: GUESS (medium)
};
}

namespace {
struct ArrData {
    short* data;
    uint32_t size;
    uint32_t cap;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAlgorithm_bubbleSort_short_LessThan(short* arr, int n, char** table);  // 140b02d20

extern "C" void sub_140b028e0(hkbBlenderGenerator* self) {
    int count = self->children.size;
    ArrData* arr = (ArrData*)&self->sortedChildren;

    if ((int)arr->size != count) {
        if ((int)(arr->cap & 0x3FFFFFFF) < count) {
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, count, 2);
        }
        int cap = arr->cap & 0x3FFFFFFF;
        if (cap < count) {
            int newCap = cap * 2;
            if (count >= newCap) {
                newCap = count;
            }
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, newCap, 2);
        }
        arr->size = count;
        for (short i = 0; i < count; ++i) {
            arr->data[i] = i;
        }
    }

    hkAlgorithm_bubbleSort_short_LessThan(arr->data, count, (char**)self->children.data);

    uint16_t flag = (uint16_t)self->flags & 0x20;
    float minVal;
    float maxVal;
    if (flag) {
        minVal = self->minCyclicBlendParameter;
        maxVal = self->maxCyclicBlendParameter;
    } else {
        short* indices = arr->data;
        char** table = (char**)self->children.data;
        minVal = ((Struct_140b028e0_indices*)(table[indices[0]]))->blendWeight;
        maxVal = ((Struct_140b028e0_count*)(table[indices[count - 1]]))->blendWeight;
    }

    float curVal = self->blendParameter;
    if (curVal > minVal) {
        if (curVal < maxVal) {
            minVal = curVal;
        } else if (!flag) {
            minVal = maxVal;
        }
    }

    int idx = 0;
    if (count > 0) {
        short* pIdx = arr->data;
        char** table = (char**)self->children.data;
        do {
            if (minVal < *(float*)(table[*pIdx] + 0x40)) {
                break;
            }
            ++idx;
            ++pIdx;
        } while (idx < count);
    }

    if (idx == 0 && flag) {
        short* indices = arr->data;
        char** table = (char**)self->children.data;
        float firstVal = ((Struct_140b028e0_indices*)(table[indices[0]]))->blendWeight;
        float lastVal = ((Struct_140b028e0_count*)(table[indices[count - 1]]))->blendWeight;
        float denom = (self->maxCyclicBlendParameter - lastVal) + (firstVal - self->minCyclicBlendParameter);
        self->endIntervalWeight = 1.0f - ((firstVal - minVal) / denom);
    } else if (idx >= count) {
        int last = count - 1;
        if (flag) {
            short* indices = arr->data;
            idx = 0;
            char** table = (char**)self->children.data;
            float lastVal = ((Struct_140b028e0_last*)(table[indices[last]]))->blendWeight;
            float firstVal = ((Struct_140b028e0_indices*)(table[indices[0]]))->blendWeight;
            float denom = (firstVal - self->minCyclicBlendParameter) + (self->maxCyclicBlendParameter - lastVal);
            self->endIntervalWeight = (minVal - lastVal) / denom;
        } else {
            idx = (short)last;
            self->endIntervalWeight = 1.0f;
        }
    } else {
        short* indices = arr->data;
        char** table = (char**)self->children.data;
        float prevVal = ((Struct_140b028e0_idx*)(table[indices[idx - 1]]))->blendWeight;
        float nextVal = ((Struct_140b028e0_idx_b*)(table[indices[idx]]))->blendWeight;
        self->endIntervalWeight = (minVal - prevVal) / (nextVal - prevVal);
    }

    short* finalIndices = arr->data;
    self->endIntervalIndex = finalIndices[idx];
    int prevIdx = (idx == 0) ? (count - 1) : (idx - 1);
    self->beginIntervalIndex = finalIndices[prevIdx];
}
