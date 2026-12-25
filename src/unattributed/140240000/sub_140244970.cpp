// name: InitLinkedListHeader  // src: GUESS (confidence: low) (zeroes count, nulls head, points tail link at head slot; owning class unknown)
// sub_140244970 -- constructor of a small singly-linked-list header: count (+0) = 0, head (+8) = null,
// tail-link pointer (+0x10) = &head. Returns this.
namespace {
struct ListHdr {
    int count;
    void* head;
    void** tail;
};
}
extern "C" ListHdr* sub_140244970(ListHdr* self) {
    void** headSlot = &self->head;  // src: GUESS (medium) address of head, stored as tail link
    self->count = 0;
    *headSlot = 0;
    self->tail = headSlot;
    return self;
}
