// name: bnet::FixedVector<unsigned int>::FixedVector_Move  // src: GUESS (confidence: high) (move-construct a small-buffer vector (begin/end/cap pointers, count at +0x18))
// sub_1413fa3f0: move-construct a small-buffer vector (begin/end/cap pointers, count at +0x18, inline 32-bit items
// at +0x20): when the source uses its inline buffer copy the items, otherwise steal the heap pointers.
#include <intrin.h>
struct SmallVec {
    char* begin;
    char* end;
    char* cap;
    unsigned long long count;
    unsigned inl[1];
};

extern "C" SmallVec* sub_1413fa3f0(SmallVec* dst, SmallVec* src) {
    try {
        dst->begin = 0;
        dst->end = 0;
        dst->cap = 0;
        dst->count = 0;
        _ReadWriteBarrier();
        if (dst->begin != dst->end)
            dst->end = dst->begin;
        dst->count = 0;
        _ReadWriteBarrier();
        if (src->begin == src->end) {
            unsigned long long i = 0;
            if (src->count) {
                unsigned* d = dst->inl;
                do {
                    *d = *(unsigned*)((char*)d + ((char*)src - (char*)dst));
                    ++i;
                    ++d;
                } while (i < src->count);
            }
            dst->count = src->count;
            if (src->begin != src->end)
                src->end = src->begin;
            src->count = 0;
            return dst;
        }
        if (dst != src) {
            dst->begin = src->begin;
            dst->end = src->end;
            dst->cap = src->cap;
            src->begin = 0;
            src->end = 0;
            src->cap = 0;
        }
        dst->count = src->count;
        src->count = 0;
        return dst;
    } catch (...) { throw; }
}
