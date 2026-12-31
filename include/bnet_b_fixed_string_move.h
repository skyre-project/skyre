// bnet_b_fixed_string_move.h -- bnet::FixedString: moving one into another, and changing its length. Class name src: EXE (its
// messages: "FixedString Warning: ..."), the operations src: GUESS (confidence: high) (from what they do).
#pragma once
#include <new>
#include <string.h>
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"

namespace bnet {

// Takes over the other's text: one on the heap changes its owner, one in the buffer is copied. `other` is empty afterwards.
template <size_t kRoom>
__forceinline void TakeText(FixedString<kRoom>* self, FixedString<kRoom>* other, void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    if (other->heap.Capacity() != 0) {
        self->heap.TakeFrom(other->heap);
        self->length = other->length;
    } else {
        append(self, other->text, other->Length());
    }
    ClearString(other);
}

// operator=(FixedString&&)
template <size_t kRoom>
__forceinline void MoveAssign(FixedString<kRoom>* self, FixedString<kRoom>* other, void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    ClearString(self);
    TakeText(self, other, append);
}

template <size_t kRoom> struct ResizeFunctions {
    void (*resizeBlock)(Vector<char>* self, size_t size, Vector<char>* captured);  // std::vector<char>::_Resize
    int (*copy)(void* to, size_t room, const void* from, size_t size);  // memcpy_s
};

// resize: new characters are zeros. More than the string's own buffer has means the heap.
template <size_t kRoom> __forceinline void ResizeText(FixedString<kRoom>* self, size_t length, const ResizeFunctions<kRoom>& functions) {
    Vector<char>* block = &self->heap;
    if (self->heap.Capacity() != 0) {
        functions.resizeBlock(block, length + 1, block);
    } else if (length > kRoom - 1) {
        functions.resizeBlock(block, length + 1, block);
        functions.copy(self->heap.first, HeapRoom(self), self->text, self->length + 1);
    } else if (length > self->length) {
        memset(self->text + self->length, 0, length - self->length + 1);
    } else {
        self->text[length] = 0;
    }
    self->length = length;
}

// FixedString(FixedString&&): the same for a string that does not exist yet.
template <size_t kRoom>
__forceinline void MoveConstruct(FixedString<kRoom>* self, FixedString<kRoom>* other,
                                 void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    new (self) FixedString<kRoom>;
    TakeText(self, other, append);
}

}  // namespace bnet
