// name: QuickSortPointerArray  // src: GUESS (confidence: medium) (iterative quicksort with median-of-three pivot over a char** array, comparator sub_140d6b410, cleanu)
// sub_140d6a410: quicksort on pointer array with comparator sub_140d6b410 and cleanup sub_140d6b140
#include "types/GASArraySortFunctor.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
struct GASArraySortFunctor;

namespace {
// Struct_140d6a410_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6a410_p {
    void* previousEntry;                        // 00  src: GUESS (medium)
    void* nextEntry;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6a410_p) == 0x10, "Struct_140d6a410_p layout");
}

extern "C" char GASArraySortFunctor_dtor(GASArraySortFunctor* a1);  // 140d6b140
extern "C" int GASArraySortFunctor_Compare(GASArraySortFunctor* sortFunctor, void* leftValue, void* rightValue);  // 140d6b410

extern "C" bool sub_140d6a410(char*** elements /* src: GUESS (medium) */, s64 startIndex /* src: GUESS (medium) */, s64 endIndex /* src: GUESS (medium) */, GASArraySortFunctor* comparator /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: comparator -> GASArraySortFunctor)
    int64_t stack[80];
    int64_t* sp = stack;
    int64_t start = startIndex;
    int64_t end = endIndex;

    if ((uint64_t)(end - start) < 2) {
        GASArraySortFunctor_dtor(comparator);
        return true;
    }

    for (;;) {
        ptrdiff_t i = start + 1;
        if (end - start > 9) {
            ptrdiff_t j = end - 1;
            char** base = *elements;
            s64 mid = start + (end - start) / 2;
            char* tmp = base[start];
            base[start] = base[mid];
            base[mid] = tmp;

            if (GASArraySortFunctor_Compare(comparator, (*elements)[j], (*elements)[i]) < 0) {
                char** b = *elements;
                char* t = b[j];
                b[j] = b[i];
                b[i] = t;
            }
            if (GASArraySortFunctor_Compare(comparator, (*elements)[start], (*elements)[i]) < 0) {
                char** b = *elements;
                char* t = b[start];
                b[start] = b[i];
                b[i] = t;
            }
            if (GASArraySortFunctor_Compare(comparator, (*elements)[j], (*elements)[start]) < 0) {
                char** b = *elements;
                char* t = b[j];
                b[j] = b[start];
                b[start] = t;
            }

            for (;;) {
                do {
                    ++i;
                    if (i >= end) {
                        GASArraySortFunctor_dtor(comparator);
                        return false;
                    }
                } while (GASArraySortFunctor_Compare(comparator, (*elements)[i], (*elements)[start]) < 0);

                do {
                    --j;
                    if (j < 0) {
                        GASArraySortFunctor_dtor(comparator);
                        return false;
                    }
                } while (GASArraySortFunctor_Compare(comparator, (*elements)[start], (*elements)[j]) < 0);

                char** b = *elements;
                char* vj = b[j];
                if (i > j) {
                    b[j] = b[start];
                    b[start] = vj;
                    if (j - start <= end - i) {
                        sp[0] = i;
                        sp[1] = end;
                        end = j;
                    } else {
                        sp[0] = start;
                        sp[1] = j;
                        start = i;
                    }
                    sp += 2;
                    break;
                }
                b[j] = b[i];
                b[i] = vj;
            }
        } else {
            ptrdiff_t k = start;
            for (; i < end; ++i) {
                for (; GASArraySortFunctor_Compare(comparator, (*elements)[k + 1], (*elements)[k]) < 0; --k) {
                    Struct_140d6a410_p* p = (Struct_140d6a410_p*)(*elements + k);
                    char* t = (char*)p->nextEntry;
                    p->nextEntry = p->previousEntry;
                    p->previousEntry = t;
                    if (k == start)
                        break;
                }
                k = i;
            }
            if (sp <= stack) {
                GASArraySortFunctor_dtor(comparator);
                return true;
            }
            sp -= 2;
            start = sp[0];
            end = sp[1];
        }
    }
}
