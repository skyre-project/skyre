// name: ConstructElem24Range  // src: GUESS (confidence: low) (loops over count elements placement-new default-constructing 24-byte two-Point3 structs from globals)
// sub_140603950: default-constructs a slice of 24-byte (2x NiPoint3) elements in an array
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct Point3 {
    float x;
    float y;
    float z;
    __forceinline Point3() {
        x = NiPoint3_ZERO;
        y = g_HighProcessData_ctor_float;
        z = g_HighProcessData_ctor_float_2;
    }
};

struct Elem24 {
    Point3 a;
    Point3 b;
};

struct Array24 {
    Elem24* data;
};

}  // namespace

extern "C" void sub_140603950(Array24* arr, uint32_t start, uint32_t count) {
    Elem24* p = &arr->data[start];
    for (uint32_t i = 0; i < count; ++i, ++p) {
        if (p) {
            new (p) Elem24();
        }
    }
}
