// bnet_b_member_move.h -- the moves of those members of the big answers and settings that retail moves inline: optional values and lists with
// constructors. src: GUESS (confidence: high) (from what the code does)
#pragma once
#include "bnet_b_json.h"
#include "bnet_support.h"

namespace bnet {

// Moving an optional value leaves the other one without a value.
template <class T> __forceinline void MoveConstruct(Optional<T>* self, Optional<T>* other) {
    self->hasValue = other->hasValue;
    if (other->hasValue) {
        self->value = other->value;
        other->hasValue = false;
    }
}
template <class T, class Construct> __forceinline void MoveConstruct(Optional<T>* self, Optional<T>* other, Construct construct) {
    self->hasValue = other->hasValue;
    if (other->hasValue) {
        construct(&self->value, &other->value);
        other->hasValue = false;
    }
}

template <class T> __forceinline void MoveConstruct(Vector<T>* self, Vector<T>* other) {
    *self = *other;
    SetEmpty(other);
}

// clear, where retail has one function for the items in the buffer and one for a range of items.
template <class T, size_t kInline>
__forceinline void ClearItems(SmallVector<T, kInline>* self, void (*destroyInlineItems)(SmallVector<T, kInline>* self), void (*destroyRange)(T* first, T* last)) {
    if (self->IsInline()) {
        destroyInlineItems(self);
    } else {
        destroyRange(self->first, self->last);
        self->last = self->first;
    }
    self->size = 0;
}

// The move constructor of a list whose items have constructors. It is an assignment to an empty list; `other` is empty afterwards.
// destroy(vector) is the destructor of std::vector.
template <class T, size_t kInline, class Clear, class Construct>
__forceinline void MoveConstruct(SmallVector<T, kInline>* self, SmallVector<T, kInline>* other, Clear clear, void (*destroy)(Vector<T>* self),
                                 Construct construct) {
    SetEmpty<T>(self);
    self->size = 0;
    clear(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            construct(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        clear(other);
    } else {
        if (self != other) {
            destroy(self);
            *(Vector<T>*)self = *(Vector<T>*)other;
            SetEmpty<T>(other);
        }
        self->size = other->size;
        other->size = 0;
    }
}

}  // namespace bnet
