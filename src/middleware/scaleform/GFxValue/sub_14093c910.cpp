#include "types/GFxValue.h"
// name: BSTArray<GFxValue>::ConstructElements  // src: GUESS (confidence: medium) (constructs a number of 24-byte GFxValues from an index on)

namespace {
// Struct_14093c910_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093c910_e {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093c910_e) == 0x18, "Struct_14093c910_e layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" __int64 sub_14093c910(__int64* elements /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int numElements /* src: GUESS (medium) */) {
    unsigned int r = 0;
    if (numElements) {
        try {
            Struct_14093c910_e* e = (Struct_14093c910_e*)&((GFxValue*)(*elements))[(unsigned __int64)start];
            unsigned int n = numElements;
            do {
                r = e->valueType >> 6;
                if (e->valueType & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(*(void**)e, (char*)e, (int*)e->objectData);
                    *(__int64*)e = 0;
                }
                ++e;
                --n;
            } while (n);
        } catch (...) {
            throw;
        }
    }
    return r;
}
