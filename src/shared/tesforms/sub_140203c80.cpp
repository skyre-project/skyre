// name: BSTArray<RefPtr>::erase  // src: GUESS (confidence: medium) (erase by iterator, release element, shift tail)
// sub_140203c80 -- BSTArray<RefPtr>::erase(iterator): release the element at *it (the whole array when it is the only one),
// shift the tail down with sub_140ce0980, shrink, and write the resulting iterator (or null when empty) to *out.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140203c80_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140203c80_data_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140203c80_arr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140203c80_arr {
    unsigned char _pad_0[0x10];
    long long count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140203c80_arr) == 0x18, "Struct_140203c80_arr layout");
}

extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct RefPtr {
    char* p;
    ~RefPtr() {
        char* q = p;
        if (q) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)q)->_refCount, -1) == 1) ((NiRefObject*)q)->DeleteThis();
        }
    }
};
}
extern "C" long long* sub_140203c80(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* out /* src: GUESS (medium) */, s64* it /* src: GUESS (medium) */) {
    long long* data = (long long*)arr->data;  // src: GUESS (medium) (array buffer pointer)
    long long idx = (*it - (long long)data) >> 3;  // src: GUESS (medium) (element index from iterator)
    int remaining;  // src: GUESS (medium) (element count left after erase)
    if ((int)arr->size == 1) {
        remaining = 1;
        if (data != 0) {
            ((RefPtr*)data)->~RefPtr();
            arr->size = 0;
            remaining = 0;
        }
    } else {
        ((RefPtr*)data + (idx & 0xffffffff))->~RefPtr();
        BSTArrayBase_MoveItems(&arr->size, arr->data, idx, (unsigned)idx + 1, ((unsigned)((Struct_140203c80_arr*)arr)->count - (unsigned)idx) - 1, 8);
        arr->size = (int)((Struct_140203c80_arr*)arr)->count + -1;
        remaining = ((Struct_140203c80_arr*)arr)->count;
    }
    if (remaining == 0)
        (*out) = 0;
    else
        (*out) = (unsigned long long)&((Struct_140203c80_data_el*)arr->data)[(idx & 0xffffffff)];
    return out;
}
