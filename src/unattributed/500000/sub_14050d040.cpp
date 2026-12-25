// name: CountedList_Init  // src: GUESS (confidence: medium) (zeroes count, nulls head.next, points tail at head, returns this)
// Element ctor: count=0, empty list head at +8 (next=0) with tail pointer (+0x10) at the head; returns this.
namespace {
struct Node {
    void* next;
};
struct Obj {
    int count;
    Node head;
    Node* tail;
};
}

extern "C" Obj* sub_14050d040(Obj* self) {
    Node* listHead = &self->head;  // src: GUESS (medium)
    self->count = 0;
    listHead->next = 0;
    self->tail = listHead;
    return self;
}
