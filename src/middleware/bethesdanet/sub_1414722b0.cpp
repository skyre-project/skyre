// name: std::_Destroy_range<bnet::Legal::Document>  // src: GUESS (confidence: high) (iterate [first,last) in 0x948-byte strides, calling bnet::FixedVector<>::Destroy on each non-null element)
// sub_1414722b0: iterate [first,last) in 0x948-byte strides, calling sub_141432350 on each non-null element.
#include <windows.h>

extern "C" void bnet_FixedVector_bnet_OwnedPointer_Destroy(void* p);  // 141432350

extern "C" void* sub_1414722b0(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) {
    void* result;
    if (begin != end) {
        char* v = begin;
        do {
            if (v)
                bnet_FixedVector_bnet_OwnedPointer_Destroy(v);
            v += 0x948;
        } while (v != end);
    }
    return result;
}
