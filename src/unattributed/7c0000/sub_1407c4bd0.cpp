// name: BSTArray_RefPtr::erase  // src: GUESS (confidence: high) (clone of named erase sub_140203c80; releases element at iterator, shifts tail, writes iterator to ou)
// sub_1407c4bd0: cloned from sub_140203c80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407c4bd0 -- BSTArray<RefPtr>::erase(iterator): release the element at *it (the whole array when it is the only one),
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
extern "C" long long* sub_1407c4bd0(clib::BSTArray<void>* arr /* src: GUESS (high) */, s64* out /* src: GUESS (high) */, s64* it /* src: GUESS (high) */) {
    long long* data = (long long*)arr->data;  // src: GUESS (medium) element buffer of the array
    long long idx = (*it - (long long)data) >> 3;  // src: GUESS (medium) element index from the iterator
    int status;  // src: GUESS (low) 0 when the array ends up empty
    if ((int)arr->size == 1) {
        status = 1;
        if (data != 0) {
            ((RefPtr*)data)->~RefPtr();
            arr->size = 0;
            status = 0;
        }
    } else {
        ((RefPtr*)data + (idx & 0xffffffff))->~RefPtr();
        BSTArrayBase_MoveItems(&arr->size, arr->data, idx, (unsigned)idx + 1, ((unsigned)((long long*)arr)[2] - (unsigned)idx) - 1, 8);
        arr->size = (int)((long long*)arr)[2] + -1;
        status = ((long long*)arr)[2];
    }
    if (status == 0)
        (*out) = 0;
    else
        (*out) = (long long)arr->data + (idx & 0xffffffff) * 8;
    return out;
}
