// name: ListHead::ListHead  // src: GUESS (confidence: low) (zeroes count, nulls head, sets tail to &head; empty-list constructor, class unknown)
// sub_140fca370 -- ctor of a small list/tree header: count (dword +0) = 0, head (+8) = null, tail/last-link
// pointer (+0x10) = &head (empty sentinel). Returns this.
namespace {
struct ListHead {
    unsigned int count;                 // +0x00
    void* head;                         // +0x08
    void** tail;                        // +0x10 -> &head when empty
};
}
extern "C" ListHead* sub_140fca370(ListHead* self) {
    void** headSlot = &self->head;  // src: GUESS (medium) address of head, reused as the empty-list link
    self->count = 0;
    *headSlot = 0;
    self->tail = headSlot;
    return self;
}
