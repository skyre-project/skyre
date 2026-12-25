// name: InitEmptyBucketSlot  // src: GUESS (confidence: medium) (zeroes lock, nulls head, points tail at &head, returns slot)
// sub_140ecdd80: construct an empty bucket slot: lock = 0, head = null, tail link = &head.
// Returns the slot.
struct Slot {
    int lock;
    void* head;
    void** tail;
};

extern "C" Slot* sub_140ecdd80(Slot* slot /* src: GUESS (high) */) {
    void** headLink = &slot->head;  // src: GUESS (medium) address of head, stored as tail
    int zero = 0;  // src: GUESS (high) literal zero for lock
    slot->lock = zero;
    *headLink = 0;
    slot->tail = headLink;
    return slot;  // src: GUESS (low)
}
