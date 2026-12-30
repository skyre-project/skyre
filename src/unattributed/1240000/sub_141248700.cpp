// name: ClipPolylineAndAppendPoints  // src: GUESS (confidence: medium) (clips curve segments via sub_1411fc6c0, buffers 2D results in a scrap array, appends transformed 3D )
// sub_141248700: clip polyline segments against a1 and append transformed 3D points to a3
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_141248700_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141248700_data_el {
    unsigned char curve[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_141248700_data_el) == 0xA8, "Struct_141248700_data_el layout");
}

namespace {
// Struct_141248700_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141248700_data_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_141248700_data_el_2) == 0xC, "Struct_141248700_data_el_2 layout");
}

namespace {
// Struct_141248700_curve: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141248700_curve {
    unsigned char _pad_0[0x18];
    int capacityFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* firstPoints;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x70];
    unsigned int pointCount;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_141248700_curve) == 0xA0, "Struct_141248700_curve layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

struct ScrapArray {
    void* allocator;
    Struct_141248700_data_el_2* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char BSNavmeshMath_CircleSegmentIntersection(float* a1, float* a2, int* a3);  // 1411fc6c0

namespace {
struct LocalScrapArray {
    ScrapArray s;
    __forceinline LocalScrapArray() {
        s.allocator = 0;
        s.data = 0;
        s.capacity = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~LocalScrapArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vftable = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vftable = vtbl_1417e1408;
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_141248700(float* xform /* src: GUESS (medium) */, clib::BSScrapArray<void>* poly /* src: GUESS (medium) */, ScrapArray* out /* src: GUESS (medium) */) {
    unsigned int count = 0;  // src: GUESS (high)
    LocalScrapArray arr;  // src: GUESS (medium)

    unsigned int i = 0;  // src: GUESS (high)
    if (poly->size > 0) {
        do {
            Struct_141248700_curve* curve = (Struct_141248700_curve*)((Struct_141248700_data_el*)poly->data)[(uint64_t)i].curve;  // src: GUESS (medium)
            unsigned int j = 0;  // src: GUESS (high)
            if (curve->pointCount != 1) {
                do {
                    float* firstPoints = (float*)&curve->firstPoints;  // src: GUESS (medium)
                    float* secondPoints = firstPoints;  // src: GUESS (medium)
                    if (curve->capacityFlags >= 0) {
                        secondPoints = *(float**)firstPoints;
                        firstPoints = (float*)curve->firstPoints;
                    }
                    unsigned int next_j = j + 1;  // src: GUESS (high)
                    size_t idx0 = 3ULL * j;  // src: GUESS (high)
                    size_t idx1 = 3ULL * next_j;  // src: GUESS (high)

                    float seg[6];  // src: GUESS (medium)
                    seg[0] = firstPoints[idx0];
                    seg[1] = firstPoints[idx0 + 1];
                    seg[2] = firstPoints[idx0 + 2];
                    seg[3] = secondPoints[idx1];
                    seg[4] = secondPoints[idx1 + 1];
                    seg[5] = secondPoints[idx1 + 2];

                    int res[10];  // src: GUESS (medium)
                    if (BSNavmeshMath_CircleSegmentIntersection(xform, seg, res) && res[0] > 0) {
                        if (res[0] <= 3) {
                            goto push_first;
                        }
                        if (res[0] == 4) {
                            unsigned int idx;  // src: GUESS (medium)
                            {
                                FunctorGuard fg(&arr.s);  // src: GUESS (medium)
                                idx = BSTArrayBase_AddUninitialized(&arr.s.size, &fg.f, arr.s.capacity, 8u);
                            }
                            if (idx != 0xFFFFFFFFu) {
                                float* dst = (float*)(&((unsigned long long*)arr.s.data)[idx]);  // src: GUESS (medium)
                                dst[0] = *(float*)&res[6];
                                dst[1] = *(float*)&res[7];
                            }
                        push_first:
                            unsigned int idx2;  // src: GUESS (medium)
                            {
                                FunctorGuard fg(&arr.s);  // src: GUESS (medium)
                                idx2 = BSTArrayBase_AddUninitialized(&arr.s.size, &fg.f, arr.s.capacity, 8u);
                            }
                            if (idx2 != 0xFFFFFFFFu) {
                                float* dst = (float*)(&((unsigned long long*)arr.s.data)[idx2]);  // src: GUESS (medium)
                                dst[0] = *(float*)&res[2];
                                dst[1] = *(float*)&res[3];
                            }
                        }
                    }
                    j = next_j;
                } while (j < curve->pointCount - 1);
            }
            ++i;
        } while (i < poly->size);
    }

    for (unsigned int k = 0; k < arr.s.size; ++k) {  // src: GUESS (high)
        float scale = xform[3];  // src: GUESS (medium)
        float* pt = (float*)(&((unsigned long long*)arr.s.data)[k]);  // src: GUESS (medium)
        float y = scale * pt[1] + xform[1];  // src: GUESS (medium)
        float z = xform[2];  // src: GUESS (medium)
        float x = scale * pt[0] + xform[0];  // src: GUESS (medium)

        unsigned int idx;  // src: GUESS (medium)
        {
            FunctorGuard fg(out);  // src: GUESS (medium)
            idx = BSTArrayBase_AddUninitialized(&out->size, &fg.f, out->capacity, 0xCu);
        }
        float* dst = (float*)(out->data)[idx].unk00;  // src: GUESS (medium)
        dst[0] = x;
        dst[1] = y;
        dst[2] = z;
        ++count;
    }

    return count;
}
