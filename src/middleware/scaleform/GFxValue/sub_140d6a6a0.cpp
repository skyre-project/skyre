// name: G_QuickSortSlicedSafe<GArrayAdaptor<GASValue*>,GASArraySortFunctor>  // src: GUESS (confidence: medium) (quick sort of value pointers with a comparison that may be wrong; returns 0 when it runs out of the range)
// sub_140d6a6a0: bounded quicksort over 64-bit element array with comparator sub_140d6b8e0
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140d6a6a0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6a6a0_a4 {
    unsigned char _pad_0[0x20];
    long long functors;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6a6a0_a4) == 0x28, "Struct_140d6a6a0_a4 layout");
}

namespace {
// Struct_140d6a6a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6a6a0_p {
    void* leftEntry;                        // 00  src: GUESS (medium)
    void* rightEntry;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6a6a0_p) == 0x10, "Struct_140d6a6a0_p layout");
}

extern "C" long long GArray_GASArraySortFunctor_dtor(long long* a1);  // 140d6b060
extern "C" unsigned int GASArraySortOnFunctor_Compare(unsigned long long* self, char* value, char* right);  // 140d6b8e0

extern "C" bool sub_140d6a6a0(char*** view /* src: GUESS (low) */, long long lowIndex /* src: GUESS (medium) */, long long highIndex /* src: GUESS (medium) */, Struct_140d6a6a0_a4* less /* src: GUESS (low) */) {
    long long hi = highIndex;
    long long lo = lowIndex;
    long long stack[80];

    if ((unsigned long long)(highIndex - lowIndex) >= 2) {
        long long* sp = stack;
        for (;;) {
            long long i = lo + 1;
            if (hi - lo > 9) {
                char** base = *view;
                long long j = hi - 1;
                long long mid = lo + (hi - lo) / 2;
                char* tmp0 = base[lo];
                base[lo] = base[mid];
                base[mid] = tmp0;

                if ((int)GASArraySortOnFunctor_Compare((unsigned long long*)less, (*view)[j], (*view)[i]) < 0) {
                    char** b = *view;
                    char* t = b[j];
                    b[j] = b[i];
                    b[i] = t;
                }
                if ((int)GASArraySortOnFunctor_Compare((unsigned long long*)less, (*view)[lo], (*view)[i]) < 0) {
                    char** b = *view;
                    char* t = b[lo];
                    b[lo] = b[i];
                    b[i] = t;
                }
                if ((int)GASArraySortOnFunctor_Compare((unsigned long long*)less, (*view)[j], (*view)[lo]) < 0) {
                    char** b = *view;
                    char* t = b[j];
                    b[j] = b[lo];
                    b[lo] = t;
                }

                for (;;) {
                    do {
                        if (++i >= hi) {
                            GArray_GASArraySortFunctor_dtor(&less->functors);
                            return false;
                        }
                    } while ((int)GASArraySortOnFunctor_Compare((unsigned long long*)less, (*view)[i], (*view)[lo]) < 0);

                    do {
                        if (--j < 0) {
                            GArray_GASArraySortFunctor_dtor(&less->functors);
                            return false;
                        }
                    } while ((int)GASArraySortOnFunctor_Compare((unsigned long long*)less, (*view)[lo], (*view)[j]) < 0);

                    char** b = *view;
                    char* vj = b[j];
                    if (i > j) {
                        char* vlo = b[lo];
                        b[lo] = vj;
                        b[j] = vlo;

                        long long next_lo = i;
                        long long next_hi = j;
                        if (j - lo <= hi - i) {
                            next_lo = lo;
                            next_hi = hi;
                            lo = i;
                            hi = j;
                        }
                        sp[0] = lo;
                        lo = next_lo;
                        sp[1] = next_hi;
                        sp += 2;
                        break;
                    }
                    char* vi = b[i];
                    b[i] = vj;
                    b[j] = vi;
                }
            } else {
                for (long long k = lo; i < hi; ++i) {
                    for (; (int)GASArraySortOnFunctor_Compare((unsigned long long*)less, (*view)[k + 1], (*view)[k]) < 0; --k) {
                        Struct_140d6a6a0_p* p = (Struct_140d6a6a0_p*)(*view + k);
                        char* t0 = (char*)p->leftEntry;
                        char* t1 = (char*)p->rightEntry;
                        p->rightEntry = t0;
                        p->leftEntry = t1;
                        if (k == lo)
                            break;
                    }
                    k = i;
                }
                if (sp <= stack)
                    break;
                lo = sp[-2];
                sp -= 2;
                hi = sp[1];
            }
        }
    }

    GArray_GASArraySortFunctor_dtor(&less->functors);
    return true;
}
