// name: bnet::FixedVector<unsigned __int64>::FixedVector_Move  // src: GUESS (confidence: high) (move-construct a small-buffer vector of qwords: {begin,end,cap,count,inline[]}. If the source uses its inline storage)
// sub_1413fa300: move-construct a small-buffer vector of qwords: {begin,end,cap,count,inline[]}.
// If the source uses its inline storage (begin == end) the count qwords are copied; otherwise the heap
// pointers are stolen. The source's count is cleared either way.
#include <intrin.h>

struct SmallVec {
    unsigned long long b;
    unsigned long long e;
    unsigned long long c;
    unsigned long long n;
    unsigned long long inl[1];
};

extern "C" SmallVec* sub_1413fa300(SmallVec* self /* src: GUESS (medium) */, SmallVec* object /* src: GUESS (low) */) {
    try {
        self->b = 0;
        self->e = 0;
        self->c = 0;
        self->n = 0;
        _ReadWriteBarrier();
        if (self->b != self->e)
            self->e = self->b;
        self->n = 0;
        if (object->e == object->b) {
            unsigned long long i = 0;
            if (object->n) {
                unsigned long long* dst = self->inl;
                do {
                    *dst = *(unsigned long long*)((char*)dst + ((char*)object - (char*)self));
                    ++i;
                    ++dst;
                } while (i < object->n);
            }
            self->n = object->n;
            if (object->b != object->e)
                object->e = object->b;
            object->n = 0;
        } else {
            if (self != object) {
                self->b = object->b;
                self->e = object->e;
                self->c = object->c;
                object->b = 0;
                object->e = 0;
                object->c = 0;
            }
            self->n = object->n;
            object->n = 0;
        }
        return self;
    } catch (...) {
        throw;
    }
}
