// name: ListHead_Init  // src: GUESS (confidence: medium) (zeroes count, nulls head, points tail at &head; empty-list init, owning class unknown)
// sub_1411748f0 -- ctor of a small list/tree header: count (dword +0) = 0, head (+8) = null, tail/last-link
// pointer (+0x10) = &head (empty sentinel). Returns this.
namespace {
struct ListHead {
    unsigned int count;                 // +0x00
    void* head;                         // +0x08
    void** tail;                        // +0x10 -> &head when empty
};
}
extern "C" ListHead* sub_1411748f0(ListHead* self) {
    void** headSlot = &self->head;  // src: GUESS (low)
    self->count = 0;
    *headSlot = 0;
    self->tail = headSlot;
    return self;
}
