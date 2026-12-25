// name: BSTArray<RefPtr>::erase  // src: GUESS (confidence: high) (named callee sub_140203c80 is erase; releases element, shifts tail, shrinks count, writes iterator)
// sub_140202ba0: cloned from sub_140203c80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140202ba0 -- BSTArray<RefPtr>::erase(iterator): release the element at *it (the whole array when it is the only one),
// shift the tail down with sub_140ce0980, shrink, and write the resulting iterator (or null when empty) to *out.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct RefPtr {
    char* p;
    ~RefPtr() {
        char* q = p;
        if (q) {
            if (_InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((NiRefObject*)q)->DeleteThis();
        }
    }
};
}
extern "C" long long* sub_140202ba0(clib::BSTArray<void>* arr /* src: GUESS (medium) BSTArray header */,
                                    s64* out /* src: GUESS (medium) out iterator */,
                                    s64* it /* src: GUESS (medium) erase iterator */) {
    long long* elems = (long long*)arr->data;  // src: GUESS (medium) array storage base
    long long index = (*it - (long long)elems) >> 3;  // src: GUESS (medium) element index from pointer diff
    int nonEmpty;  // src: GUESS (low) 0 means the array ended up empty
    if ((int)arr->size == 1) {
        nonEmpty = 1;
        if (elems != 0) {
            ((RefPtr*)elems)->~RefPtr();
            arr->size = 0;
            nonEmpty = 0;
        }
    } else {
        ((RefPtr*)elems + (index & 0xffffffff))->~RefPtr();
        BSTArrayBase_MoveItems(&arr->size, arr->data, index, (unsigned)index + 1, ((unsigned)((long long*)arr)[2] - (unsigned)index) - 1, 8);
        arr->size = (int)((long long*)arr)[2] + -1;
        nonEmpty = ((long long*)arr)[2];
    }
    if (nonEmpty == 0)
        (*out) = 0;
    else
        (*out) = (long long)arr->data + (index & 0xffffffff) * 8;
    return out;
}
