// name: bnet::FixedVector::FixedVector  // src: GUESS (confidence: medium) (from a range of wide characters; 8 of them inside the vector)
// Copies a range of characters, into the vector's own buffer if they fit, else to the heap.
#include "bnet_support.h"

using Text = bnet::SmallVector<wchar_t, 8>;
extern "C" void std_vector_unsigned_short_assign_8dee0(Text* self, const wchar_t* first, const wchar_t* last);  // 14138dee0: std::vector::assign

extern "C" Text* sub_14138a740(Text* self, const wchar_t* first, const wchar_t* last) {
    bnet::SetEmpty<wchar_t>(self);
    self->size = 0;
    if (self->first != self->last)
        self->last = self->first;
    self->size = 0;
    size_t count = last - first;
    size_t room = self->IsInline() ? 8 : self->last - self->first;
    if (count > room) {
        std_vector_unsigned_short_assign_8dee0(self, first, last);
    } else {
        for (size_t i = 0; i < count; ++i)
            self->inlineItems[i] = first[i];
    }
    self->size = count;
    return self;
}
