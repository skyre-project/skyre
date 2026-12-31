// name: bnet::FixedVector::~FixedVector  // src: GUESS (confidence: high) (the items are HTTP headers: a name and a value of wide characters)
// Destroys all headers, in the vector itself or on the heap, and the heap part.
#include "bnet_vector.h"
#include "bnet_wide_string.h"

struct Header {
    bnet::WideString<48> name;          // 00
    bnet::WideString<0xFD0> value;      // 80
};
static_assert(offsetof(Header, value) == 0x80 && sizeof(Header) == 0x2040, "Header layout");
using Headers = bnet::SmallVector<Header, 16>;
extern "C" Header* bnet_ChunkInfo_delete(Header* self, unsigned flags);  // 141294480: scalar deleting destructor
extern "C" void bnet_Vector_dtor_93d00(bnet::Vector<Header>* self);  // 141293d00: destructor of the heap part

extern "C" void sub_141293bc0(Headers* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            self->inlineItems[i].value.FreeBlock();
            self->inlineItems[i].name.FreeBlock();
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](Header* header) { bnet_ChunkInfo_delete(header, 0); });
        self->last = self->first;
    }
    self->size = 0;
    bnet_Vector_dtor_93d00(self);
}
