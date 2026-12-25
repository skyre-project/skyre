// name: QuickSortPartition_ByDistance  // src: GUESS (confidence: medium) (Hoare partition over index array; comparator ranks handle-resolved refs by squared distance from a p)
// sub_14093a9e0: quicksort partition of an index array by squared distance via handle lookup
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14093a9e0_Compare_a_p: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14093a9e0_Compare_a_p {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_14093a9e0_Compare_a_p) == 0x60, "Struct_14093a9e0_Compare_a_p layout");
}

namespace {
// Struct_14093a9e0_Compare_mgr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14093a9e0_Compare_mgr {
    unsigned char _pad_0[0x8];
    unsigned* unk08;  // 08
};
static_assert(sizeof(Struct_14093a9e0_Compare_mgr) == 0x10, "Struct_14093a9e0_Compare_mgr layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Comparator {
    void* mgr;
    float x;
    float y;
    float z;

    // Compares two entries by squared distance from (x, y, z); -1 / 0 / 1.
    __forceinline int Compare(unsigned idxA, unsigned idxB) const {
        int res = -1;
        unsigned* table = ((Struct_14093a9e0_Compare_mgr*)mgr)->unk08;
        RefGuard a;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&table[idxA], &a.p);
        unsigned* table2 = ((Struct_14093a9e0_Compare_mgr*)mgr)->unk08;
        RefGuard b;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&table2[idxB], &b.p);
        if (a.p && b.p) {
            float dzA = ((Struct_14093a9e0_Compare_a_p*)a.p)->unk5C - z;
            float dyA = ((Struct_14093a9e0_Compare_a_p*)a.p)->unk58 - y;
            float dxA = ((Struct_14093a9e0_Compare_a_p*)a.p)->unk54 - x;
            float distA = dxA * dxA + dyA * dyA + dzA * dzA;

            float dzB = ((Struct_14093a9e0_Compare_a_p*)b.p)->unk5C - z;
            float dyB = ((Struct_14093a9e0_Compare_a_p*)b.p)->unk58 - y;
            float dxB = ((Struct_14093a9e0_Compare_a_p*)b.p)->unk54 - x;
            float distB = dxB * dxB + dyB * dyB + dzB * dzB;

            if (distA > distB) {
                res = 1;
            } else if (distA == distB) {
                res = 0;
            }
        }
        return res;
    }
};

struct Array {
    unsigned* data;
};

}  // namespace

// Hoare-style partition over arr->data[lo..hi]; returns the final pivot index.
extern "C" unsigned sub_14093a9e0(Array* arr /* src: GUESS (medium) */,
                                  Comparator* cmp /* src: GUESS (medium) */,
                                  unsigned lo /* src: GUESS (medium) */,
                                  unsigned hi /* src: GUESS (medium) */) {
    unsigned i = lo;  // src: GUESS (low)
    unsigned j = hi;  // src: GUESS (low)
    unsigned* pivotBase = arr->data;  // src: GUESS (medium)

    while (i < j) {
        while (cmp->Compare(arr->data[j], pivotBase[lo]) > 0) {
            --j;
            if (i >= j) {
                goto done;
            }
        }
        while (cmp->Compare(arr->data[i], pivotBase[lo]) <= 0) {
            ++i;
            if (i >= j) {
                goto done;
            }
        }
        unsigned* d = arr->data;  // src: GUESS (low)
        unsigned tmp = d[i];  // src: GUESS (low)
        d[i] = d[j];
        d[j] = tmp;
    }

done:
    unsigned* d = arr->data;  // src: GUESS (low)
    unsigned tmp = d[lo];  // src: GUESS (low)
    d[lo] = d[j];
    d[j] = tmp;
    return j;
}
