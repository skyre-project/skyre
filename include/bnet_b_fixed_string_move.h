// bnet_b_fixed_string_move.h -- bnet::FixedString: moving one into another, and changing its length. Class name src: EXE (its
// messages: "FixedString Warning: ..."), the operations src: GUESS (confidence: high) (from what they do).
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"

namespace bnet {

// operator=(FixedString&&): a text on the heap changes its owner, one in the buffer is copied. `other` is empty afterwards.
template <size_t kRoom>
__forceinline void MoveAssign(FixedString<kRoom>* self, FixedString<kRoom>* other,
                              void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    ClearString(self);
    if (other->end != other->first) {
        Vector<char>* block = (Vector<char>*)self;
        Vector<char>* otherBlock = (Vector<char>*)other;
        if (block != otherBlock) {
            block->FreeBlock();
            *block = *otherBlock;
            *otherBlock = {};
        }
        self->length = other->length;
    } else {
        append(self, other->text, other->length);
    }
    ClearString(other);
}

template <size_t kRoom> struct ResizeFunctions {
    void (*resizeBlock)(Vector<char>* self, size_t size);               // std::vector<char>::resize
    int (*copy)(void* to, size_t room, const void* from, size_t size);  // memcpy_s
};

// resize: new characters are zeros. More than the string's own buffer has means the heap.
template <size_t kRoom> __forceinline void ResizeText(FixedString<kRoom>* self, size_t length, const ResizeFunctions<kRoom>& functions) {
    Vector<char>* block = (Vector<char>*)self;
    if (self->end != self->first) {
        functions.resizeBlock(block, length + 1);
    } else if (length > kRoom - 1) {
        functions.resizeBlock(block, length + 1);
        functions.copy(self->first, self->end - self->first, self->text, self->length + 1);
    } else if (length <= self->length) {
        self->text[length] = 0;
    } else {
        memset(self->text + self->length, 0, length - self->length + 1);
    }
    self->length = length;
}

// FixedString(FixedString&&): the same for a string that does not exist yet.
template <size_t kRoom>
__forceinline void MoveConstruct(FixedString<kRoom>* self, FixedString<kRoom>* other,
                                 void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    Vector<char>* block = (Vector<char>*)self;
    Vector<char>* otherBlock = (Vector<char>*)other;
    *block = {};
    ClearString(self);
    if (other->end != other->first) {
        if (block != otherBlock) {
            *block = *otherBlock;
            *otherBlock = {};
        }
        self->length = other->length;
    } else {
        append(self, other->text, other->length);
    }
    ClearString(other);
}

}  // namespace bnet
