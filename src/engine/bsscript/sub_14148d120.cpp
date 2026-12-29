// name: Variant::operator=(const Variant&)  // src: GUESS (confidence: medium) (tagged variant copy, tag 1 = refcounted ptr)
// Tagged variant copy-assignment (tag 1 = refcounted pointer)
#include <stdint.h>
#include <intrin.h>

extern "C" void BSScript_BoundScript_DecRef(void* self) throw(...);  // 140630200

namespace {
struct Variant {
    int type;
    int pad;
    volatile long* ptr;
};

// releases the counted object it holds when the scope ends (the held smart pointer's destructor)
struct Guard_14148d120 {
    volatile long* pPtr;
    explicit Guard_14148d120(volatile long* p) : pPtr(p) {}
    ~Guard_14148d120() { BSScript_BoundScript_DecRef((int*)pPtr); }
};
}

// body: MUDCRAB (bsscript/BSTSmallSharedArray_148d120.cpp)
extern "C" Variant* sub_14148d120(Variant* dst /* src: GUESS (high) */, const Variant* src /* src: GUESS (high) */) throw(...) {
    if (src->type == 1) {
        if (dst->type == 1) {
            volatile long* const incoming = src->ptr;
            if (incoming != dst->ptr) {
                // the old target is released when the guard ends, after the new one is stored
                volatile long* const old = dst->ptr;
                if (incoming)
                    _InterlockedIncrement(incoming);
                dst->ptr = incoming;
                BSScript_BoundScript_DecRef((void*)old);
            }
        } else {
            dst->ptr = src->ptr;
            if (src->ptr)
                _InterlockedIncrement(src->ptr);
        }
    } else {
        if (dst->type == 1) {
            Guard_14148d120 old(dst->ptr);
        }
        dst->ptr = src->ptr;
    }
    dst->type = src->type;
    return dst;
}
