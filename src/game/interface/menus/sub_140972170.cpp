// name: QuickSortByStringKey  // src: GUESS (confidence: medium) (recursive quicksort partition; compares objects via strcmp of vfunc +0x190 string, called from Build)
// sub_140972170: recursive quicksort of an array of object pointers ({T** data; ...; u32 count @ +0x10}),
// ordered by the C string returned from vfunc +0x190 of each element (strcmp order).
// a2 is passed through unchanged to the recursive call.

// Opaque_140972170_cand: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140972170_cand;

// Opaque_140972170_ci: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140972170_ci;

// Opaque_140972170_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140972170_ctx;

namespace {
// Struct_140972170_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972170_arr {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140972170_arr) == 0x18, "Struct_140972170_arr layout");
}

namespace {
// Struct_140972170_pivSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972170_pivSlot {
    void* pivot;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140972170_pivSlot) == 0x8, "Struct_140972170_pivSlot layout");
}
extern "C" void sub_140972170(Struct_140972170_arr* arr /* src: GUESS (medium) */, Opaque_140972170_ctx* ctx /* src: GUESS (low) */,
                              unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);
namespace {
typedef const unsigned char* (*KeyFn)(void*);
inline int cmpKey(void* a, void* b) {
    const unsigned char* keyA = (*(KeyFn**)a)[0x190 / 8](a);  // src: GUESS (medium)
    const unsigned char* keyB = (*(KeyFn**)b)[0x190 / 8](b);  // src: GUESS (medium)
    int diff, ch;  // src: GUESS (medium)
    do {
        ch = keyB[0];
        diff = keyA[0] - ch;
        if (diff) break;
        ++keyA;
        ++keyB;
    } while (ch);
    return diff;  // src: GUESS (low)
}
}

extern "C" void sub_140972170(Struct_140972170_arr* arr /* src: GUESS (medium) */, Opaque_140972170_ctx* ctx /* src: GUESS (low) */,
                              unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi) return;
    for (;;) {
        void*** arrp = (void***)arr;  // src: GUESS (high)
        Struct_140972170_pivSlot* pivSlot = (Struct_140972170_pivSlot*)(*arrp + lo);  // src: GUESS (medium)
        unsigned i = lo, j = hi;  // src: GUESS (medium)
        for (;;) {
        top:
            Opaque_140972170_cand* cand = (Opaque_140972170_cand*)(*arrp)[j];  // src: GUESS (medium)
            if (cmpKey(pivSlot->pivot, cand) > 0) {
                --j;
                if (i < j) continue;
                break;
            }
            for (;;) {
                Opaque_140972170_ci* ci = (Opaque_140972170_ci*)(*arrp)[i];  // src: GUESS (medium)
                if (cmpKey(pivSlot->pivot, ci) > 0) {
                    void* t = (*arrp)[i];  // src: GUESS (low)
                    (*arrp)[i] = (*arrp)[j];
                    (*arrp)[j] = t;
                    goto top;
                }
                ++i;
                if (i < j) continue;
                goto done;
            }
        }
    done: {
        void* t = (*arrp)[lo];  // src: GUESS (low)
        (*arrp)[lo] = (*arrp)[j];
        (*arrp)[j] = t;
    }
        if (j) sub_140972170(arr, ctx, lo, j - 1);
        if (j >= arr->count - 1) return;
        lo = j + 1;
        if (!(lo < hi)) return;
    }
}
