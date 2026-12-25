// name: BSSimpleList::BSSimpleList  // src: GUESS (confidence: low) (zeroes count, sets head next to null, points tail at the embedded head, returns this)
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

extern "C" Obj* sub_14051dbc0(Obj* self) {
    Node* listHead = &self->head;  // src: GUESS (medium)
    self->count = 0;
    listHead->next = 0;
    self->tail = listHead;
    return self;
}
