// name: G_QuickSortSliced<GArrayPagedLH_POD<GEdgeAA::TriangleType>>  // src: GUESS (confidence: medium) (quick sort of a range of the triangle table with its own stack)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e98530: quicksort (median-of-3 pivot, explicit range stack, insertion sort below 10 elements) of the
// triangle index triples of a1 (12-byte records in 256-record blocks, block table at a1+0x18) over the range
// [a2, a3). A triple compares lexicographically on the sort keys (dword at +8 of the 12-byte vertex records in
// the 256-vertex blocks at a4+0x18) of its three vertex indices. Retail returns the range size when < 2, else the
// address of its range stack (rax leftovers).
#include "types/Struct_140e98530.h"
#include "array_element.h"

namespace {
// Struct_key_vt_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_key_vt_el {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_rec_tab_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rec_tab_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140e98530_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e98530_a1 {
    unsigned char _pad_0[0x18];
    void* pages;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e98530_a1) == 0x20, "Struct_140e98530_a1 layout");
}
namespace {
inline int key(char* vt, unsigned id) {
    return ARRAY_ELEMENT(Struct_key_vt_el, (((char**)vt)[(unsigned long long)((unsigned long long)id >> 8)]), (unsigned char)id)->unk08;
}

inline unsigned* rec(char* tab, unsigned long long i) {
    return (unsigned*)ARRAY_ELEMENT(Struct_rec_tab_el, (((char**)tab)[(i >> 8)]), (unsigned char)i);
}

// X < Y (signed lexicographic compare of the three vertex keys)
inline bool less(char* vt, const unsigned* X, const unsigned* Y) {
    int a = key(vt, X[0]);
    int b = key(vt, Y[0]);
    if (a != b)
        return a < b;
    a = key(vt, X[1]);
    b = key(vt, Y[1]);
    if (a != b)
        return a < b;
    return key(vt, X[2]) < key(vt, Y[2]);
}

inline void swap12(unsigned* p, unsigned* q) {
    unsigned long long t = *(unsigned long long*)p;
    unsigned c = p[2];
    *(unsigned long long*)p = *(unsigned long long*)q;
    p[2] = q[2];
    *(unsigned long long*)q = t;
    q[2] = c;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140e98530(Struct_140e98530_a1* self /* src: GUESS (medium) */, unsigned long long firstIndex /* src: GUESS (medium) */, unsigned long long endIndex /* src: GUESS (medium) */, Struct_140e98530* comparator /* src: GUESS (medium) */) {
    unsigned long long rangeStack[80];
    unsigned long long result = endIndex - firstIndex;
    unsigned long long copy = endIndex;
    unsigned long long rangeLow = firstIndex;
    unsigned long long high = endIndex;
    unsigned long long low = firstIndex;
    if (endIndex - firstIndex >= 2) {
        unsigned long long* cursor = rangeStack;
        while (true) {
            unsigned long long* stackCursor;
            long long position;
            long long count;
            while (true) {
                stackCursor = cursor;
                position = low + 1;
                if ((long long)(high - low) <= 9)
                    break;
                char* tab = (char*)self->pages;
                char* vt = (char*)comparator->vertexPages;
                count = high - 1;
                unsigned* mid = rec(tab, low + (unsigned long long)((long long)(high - low) / 2));
                unsigned* first = rec(tab, low);
                swap12(first, mid);
                unsigned* lowRecord = rec((char*)self->pages, position);
                unsigned* highRecord = rec((char*)self->pages, high - 1);
                if (less((char*)comparator->vertexPages, highRecord, lowRecord))
                    swap12(highRecord, lowRecord);
                unsigned* pivotCandidate = rec((char*)self->pages, position);
                unsigned* lowCandidate = rec((char*)self->pages, low);
                if (less((char*)comparator->vertexPages, lowCandidate, pivotCandidate))
                    swap12(lowCandidate, pivotCandidate);
                unsigned* reloadedLow = rec((char*)self->pages, low);
                unsigned* reloadedHigh = rec((char*)self->pages, count);
                if (less((char*)comparator->vertexPages, reloadedHigh, reloadedLow))
                    swap12(reloadedHigh, reloadedLow);
                (void)tab;
                (void)vt;
                unsigned* rj;
                while (true) {
                    char* t = (char*)self->pages;
                    char* vv = (char*)comparator->vertexPages;
                    unsigned* piv = rec(t, low);
                    unsigned* ri;
                    do {
                        ++position;
                        ri = rec(t, position);
                    } while (less(vv, ri, piv));
                    do {
                        --count;
                        rj = rec(t, count);
                    } while (less(vv, piv, rj));
                    if (position > count)
                        break;
                    swap12(ri, rj);
                }
                swap12(rec((char*)self->pages, low), rj);
                high = copy;
                unsigned long long curPosition = position;
                unsigned long long pushedLow = rangeLow;
                unsigned long long curRemaining = count;
                bool leftIsSmaller = (long long)(curRemaining - rangeLow) <= (long long)(copy - (unsigned long long)position);
                if (leftIsSmaller) {
                    curPosition = rangeLow;
                    curRemaining = copy;
                    pushedLow = position;
                }
                rangeLow = curPosition;
                *stackCursor = pushedLow;
                if (leftIsSmaller)
                    high = count;
                stackCursor[1] = curRemaining;
                low = curPosition;
                cursor = stackCursor + 2;
                copy = high;
            }
            unsigned long long insertIndex = low;
            if ((unsigned long long)position < high) {
                do {
                    while (true) {
                        char* t = (char*)self->pages;
                        char* vv = (char*)comparator->vertexPages;
                        unsigned* a = rec(t, insertIndex);
                        unsigned* b = rec(t, insertIndex + 1);
                        if (!less(vv, b, a))
                            break;
                        swap12(b, a);
                        if (insertIndex == low)
                            break;
                        --insertIndex;
                    }
                    insertIndex = position++;
                } while ((unsigned long long)position < high);
            }
            result = (unsigned long long)rangeStack;
            if (cursor <= rangeStack)
                break;
            low = cursor[-2];
            cursor -= 2;
            rangeLow = low;
            high = cursor[1];
            copy = high;
        }
    }
    return (unsigned long long*)result;
}
