// name: BSSimpleList::BSSimpleList  // src: GUESS (confidence: low) (zeroes count, sets head.next to null, points tail at the embedded head, returns this)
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

extern "C" Obj* sub_140bc5de0(Obj* self) {
    Node* headNode = &self->head;  // src: GUESS (high)
    self->count = 0;
    headNode->next = 0;
    self->tail = headNode;
    return self;
}
