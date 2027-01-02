// name: hkMapBase<unsigned long long,unsigned long long>::get  // src: GUESS (confidence: high) (looks up a key and stores its value; returns 0 (HK_SUCCESS) or 1)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkClass.h"

namespace {
// Struct_140aa6820_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aa6820_arr_el {
    unsigned char _pad_0[0x8];
    long long mappedValue;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140aa6820_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa6820_arr {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa6820_arr) == 0x10, "Struct_140aa6820_arr layout");
}
extern "C" int hkMapBase_findKey(void*, void*);  // 140aa6700
extern "C" int sub_140aa6820(Struct_140aa6820_arr* arr, hkClass* key /* src: GUESS (medium) */, long long* out) {
    int n = hkMapBase_findKey(arr, key);
    if (n <= arr->hashMask) {
        *out = ((Struct_140aa6820_arr_el*)(*(char**)arr))[(long long)n].mappedValue;
        return 0;
    }
    return 1;
}
