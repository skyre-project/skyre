// hkHistogram: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkHistogram.h
#include "types/hkHistogram.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_140b39dc0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b39dc0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b39dc0_DAT_1420bce08) == 0x28, "Struct_140b39dc0_DAT_1420bce08 layout");
}
struct ArrData;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);
extern "C" bool* sub_140b39430(void* out, const void* a, const void* b);
extern "C" void hkAlgorithm_quickSortRecursive_39ad0(void* data, int lo, int hi, char cmp);
extern "C" void** DAT_1420bce08;
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_141b5be64;
extern "C" const float DAT_141b5be18;
namespace {
struct Span {
    float a;
    float b;
    float c;
};
}
// namespace
struct ArrData {
    Span* data;
    int size;
    unsigned int cap;
};
namespace {
struct Self {
    float defVal;
    int pad04;
    Span* data;
    int size;
};
}

// sub_140b39dc0  name: hkHistogram::evaluate  // src: LE_MAP (?evaluate@hkHistogram@@QAEMXZ, matched within its source file (tools: small pool), confidence: medium: score 20.4, gap 16.1)
// sub_140b39dc0: merges sorted interval spans into a temporary array and returns minimum value over spans >= threshold
float hkHistogram::evaluate() {
    SKD_FN(140b39dc0);
    int count = ((Self*)this)->size;
    if (count == 0) {
        return ((Self*)this)->defVal;
    }

    unsigned char cmpByte;
    if (count > 1) {
        hkAlgorithm_quickSortRecursive_39ad0(((Self*)this)->data, 0, count - 1, cmpByte);
    }

    ArrData tmp;
    tmp.data = nullptr;
    tmp.size = 0;
    tmp.cap = 0x80000000u;

    int startIdx = 0;
    int i = 1;
    if (((Self*)this)->size >= 1) {
        do {
            bool split = true;
            if (i < ((Self*)this)->size) {
                bool res;
                split = *sub_140b39430(&res, &((Self*)this)->data[startIdx], &((Self*)this)->data[i]);
            }
            if (split) {
                float sum = 0.0f;
                for (int k = startIdx; k < i; ++k) {
                    sum += ((Self*)this)->data[k].b - ((Self*)this)->data[k].a;
                }

                Span item;
                item.a = 0.0f;
                item.c = ((Self*)this)->data[startIdx].c;
                if (sum < 0.0f) {
                    item.b = 0.0f;
                } else if (sum > kFloat_1_copy10) {
                    item.b = 1.0f;
                } else {
                    item.b = sum;
                }

                if (tmp.size == (int)(tmp.cap & 0x3FFFFFFFu)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &tmp, sizeof(Span));
                }
                Span* dst = &tmp.data[tmp.size];
                if (dst) {
                    *dst = item;
                }
                ++tmp.size;
                startIdx = i;
            }
            ++i;
        } while (i <= ((Self*)this)->size);
    }

    float best = kFloat_3p141593;
    bool found = false;
    int n = tmp.size;
    if (n > 0) {
        for (int j = 0; j < n; ++j) {
            if (tmp.data[j].b - tmp.data[j].a >= kFloat_0p6) {
                float v = tmp.data[j].c;
                found = true;
                best = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(v), _mm_set_ss(best)));
            }
        }
        if (!found) {
            best = 0.0f;
        }
    } else {
        best = 0.0f;
    }

    tmp.size = 0;
    if ((int)tmp.cap >= 0) {
        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(tmp.data, (unsigned int)sizeof(Span) * (tmp.cap & 0x3FFFFFFFu));
    }

    return best;
}
