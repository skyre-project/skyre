// name: bnet::FixedVector<bnet::SystemName>::end  // src: GUESS (confidence: medium) (the end of the elements, inside the vector or on the heap)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include <stddef.h>

extern "C" void* std_vector_dtor_1af00(char* self);  // 14141af00
extern "C" void bnet_FixedVector_clear_1ba40(void* self);  // 14141ba40
extern "C" char* std_Move_unchecked(void* src_first, void* src_last, void* dst);  // 141419870

namespace {
struct ElemB0 {
    char data[0xB0];
};

struct VecB0 {
    ElemB0* first;
    ElemB0* last;
    ElemB0* end;
    size_t count;
    ElemB0 inline_buf[1];
};
}  // namespace

extern "C" ElemB0* sub_14141bae0(VecB0* self /* src: GUESS (medium) */, char* eraseFirst /* src: GUESS (medium) */, char* eraseLast /* src: GUESS (medium) */) {
    ElemB0* first = self->first;
    ElemB0* inline_buf = self->inline_buf;
    ElemB0* last = self->last;
    if (first != last) {
        size_t count = self->count;
        ElemB0* currentBegin = count ? first : inline_buf;
        ptrdiff_t lastIndex = (ElemB0*)eraseLast - currentBegin;
        ElemB0* firstBegin = count ? first : inline_buf;
        ElemB0* moveSource = first + lastIndex;
        ElemB0* moveDest = first + ((ElemB0*)eraseFirst - firstBegin);
        if (moveDest != moveSource) {
            ElemB0* newEnd = (ElemB0*)std_Move_unchecked(moveSource, last, moveDest);
            ElemB0* reloadedLast = self->last;
            last = newEnd;
            for (ElemB0* j = newEnd; j != reloadedLast; ++j) {
                if (j)
                    std_vector_dtor_1af00((char*)j);
            }
            self->last = last;
            count = self->count;
            first = self->first;
        }
        ElemB0* resultBegin;
        if (count) {
            resultBegin = first;
            if (first == last)
                resultBegin = inline_buf;
        } else {
            resultBegin = inline_buf;
        }
        self->count = last - first;
        return resultBegin + (moveDest - first);
    } else {
        ElemB0* elemB = inline_buf + ((ElemB0*)eraseFirst - inline_buf);
        if ((ElemB0*)eraseFirst == inline_buf && (ElemB0*)eraseLast == inline_buf + self->count) {
            bnet_FixedVector_clear_1ba40(self);
        } else if (eraseFirst != eraseLast) {
            ptrdiff_t erasedBytes = (ElemB0*)eraseLast - (ElemB0*)eraseFirst;
            ElemB0* cursor = (ElemB0*)std_Move_unchecked(elemB + erasedBytes, inline_buf + self->count, elemB);
            size_t i = self->count;
            for (; cursor != inline_buf + i; ++cursor) {
                std_vector_dtor_1af00((char*)cursor);
                i = self->count;
            }
            self->count = i - erasedBytes;
        }
        return elemB;
    }
}
