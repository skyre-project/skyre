// name: bnet::HeaderArray::~HeaderArray  // src: GUESS (confidence: medium) (call bnet::HeaderArray::clear(a1), clear *a1 (qword), return the call result)
// sub_14141d640: call sub_14141e510(a1), clear *a1 (qword), return the call result.
#include <windows.h>
extern "C" long long bnet_HeaderArray_clear(void* p);  // 14141e510
extern "C" long long sub_14141d640(long long* self /* src: GUESS (high) */) {
    long long result;
    try {
        result = bnet_HeaderArray_clear(self);
    } catch (...) {
        throw;
    }
    *self = 0;
    return result;
}
