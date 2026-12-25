// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (adds a name and a value; the messages name the class FixedVector)
// Adds a header to a vector that keeps up to 16 of them inside itself; the parameter is empty afterwards. With the next one all headers move
// to the heap.
#include "bnet_b_small_vector_emplace.h"
#include "bnet_wide_string.h"

struct Header {
    bnet::WideString<48> name;          // 0000
    bnet::WideString<0xFD0> value;      // 0080
};
static_assert(offsetof(Header, value) == 0x80 && sizeof(Header) == 0x2040, "Header layout");
using Headers = bnet::SmallVector<Header, 16>;

extern "C" __declspec(noreturn) void std_vector_Xlen_ea390();  // throws std::length_error
extern "C" Header* bnet_HeaderPair_HeaderPair_Move(Header* self, Header* other);  // 1412dbfa0: move constructor
extern "C" void bnet_HeaderPair_dtor(Header* self);  // 1412dc260: destructor
extern "C" void std_vector_Reallocate_ea2d0(bnet::Vector<Header>* self, size_t capacity);  // 1412ea2d0: _Reallocate
extern "C" Header* std_vector_0x2040_Emplace_reallocate(bnet::Vector<Header>* self, Header* place, Header* header);  // 1412dba20: _Emplace_reallocate

static __forceinline void MoveConstruct(Header* self, Header* other) {
    bnet_HeaderPair_HeaderPair_Move(self, other);
}

extern "C" void sub_1412ea460(Headers* self, Header* header) {
    bnet::EmplaceBack(
        self, [header](Header* added) { MoveConstruct(added, header); },
        [self](size_t capacity) {
            bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_ea390, std_vector_Reallocate_ea2d0, MoveConstruct, std_vector_0x2040_Emplace_reallocate});
            for (size_t i = 0; i < self->size; ++i)
                bnet_HeaderPair_dtor(&self->inlineItems[i]);
        },
        [header](bnet::Vector<Header>* heapPart) {
            if (heapPart->endOfBlock == heapPart->last) {
                std_vector_0x2040_Emplace_reallocate(heapPart, heapPart->last, header);
            } else {
                MoveConstruct(heapPart->last, header);
                ++heapPart->last;
            }
        });
}
