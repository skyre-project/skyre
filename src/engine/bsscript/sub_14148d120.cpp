// name: Variant::operator=(const Variant&)  // src: GUESS (confidence: medium) (tagged variant copy, tag 1 = refcounted ptr)
// Tagged variant copy-assignment (tag 1 = refcounted pointer)
#include <stdint.h>
#include <intrin.h>

extern "C" void sub_140630200(void* self);

namespace {
struct Variant {
    int type;
    int pad;
    volatile long* ptr;
};
}

extern "C" Variant* sub_14148d120(Variant* dst /* src: GUESS (high) */, const Variant* src /* src: GUESS (high) */) {
    try {
        if (src->type == 1) {
            volatile long* srcPtr = src->ptr;  // src: GUESS (medium)
            if (dst->type == 1) {
                volatile long* dstPtr = dst->ptr;  // src: GUESS (medium)
                if (srcPtr != dstPtr) {
                    // Take a reference on the new target before releasing the old one
                    if (srcPtr)
                        _InterlockedIncrement(srcPtr);
                    dst->ptr = srcPtr;
                    sub_140630200((int*)dstPtr);
                    dst->type = src->type;
                    return dst;
                }
            } else {
                dst->ptr = srcPtr;
                volatile long* srcRefPtr = src->ptr;  // src: GUESS (low)
                if (srcRefPtr) {
                    _InterlockedIncrement(srcRefPtr);
                    dst->type = src->type;
                    return dst;
                }
            }
        } else {
            if (dst->type == 1)
                sub_140630200((int*)dst->ptr);
            dst->ptr = src->ptr;
        }
        dst->type = src->type;
        return dst;
    } catch (...) {
        throw;
    }
}
