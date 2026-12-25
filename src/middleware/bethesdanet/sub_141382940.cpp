// name: bnet::Operation::RemoveFinishedChildren  // src: GUESS (confidence: medium) (what the code does: std::remove_if, then a resize)
// Drops all parts of the operation that are over. The others keep their order.
#include "bnet_operation_children.h"
#include "bnet_vector.h"

constexpr size_t kInline = 10;
using Children = bnet::SmallVector<bnet::OwnedPointer, kInline>;

extern "C" void SmallVector_MoveToHeap(Children* self, size_t capacity);  // 141382bc0: moves the items to the heap
extern "C" void bnet_FnPairVector_Resize(bnet::Vector<bnet::OwnedPointer>* self, size_t size, Children* allocator);  // 1413822a0: std::vector::resize

static __forceinline bnet::OwnedPointer* At(Children* children, size_t index) {
    if (index >= children->size)
        return children->inlineItems;
    return (children->IsInline() ? children->inlineItems : children->first) + index;
}

static __forceinline void Swap(bnet::OwnedPointer* one, bnet::OwnedPointer* other) {
    void (*deleter)(void*) = one->deleter;
    one->deleter = other->deleter;
    other->deleter = deleter;
    void* object = one->object;
    one->object = other->object;
    other->object = object;
}

// FixedVector::resize
static __forceinline void Resize(Children* self, size_t size) {
    if (self->IsInline()) {
        if (size <= self->size) {
            for (size_t i = size; i < self->size; ++i)
                self->inlineItems[i].Reset();
            self->size = size;
            return;
        }
        if (size <= kInline) {
            for (size_t i = self->size; i < size; ++i) {
                self->inlineItems[i].object = nullptr;
                self->inlineItems[i].deleter = nullptr;
            }
            self->size = size;
            return;
        }
        bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        SmallVector_MoveToHeap(self, size);
    }
    bnet_FnPairVector_Resize(self, size, self);
    self->size = self->last - self->first;
}

extern "C" void sub_141382940(bnet::Operation* self) {
    Children* children = (Children*)&self->children;
    bool foundFinished = false;
    size_t kept = 0;
    for (bnet::OwnedPointer* child = bnet::FirstChild(self); child != bnet_FixedVector_end(self); ++child) {
        bnet::Operation* operation = (bnet::Operation*)child->object;
        if (operation->vtbl->IsFinished(operation)) {
            foundFinished = true;
            continue;
        }
        if (foundFinished)
            Swap(At(children, kept), child);
        ++kept;
    }
    Resize(children, kept);
}
