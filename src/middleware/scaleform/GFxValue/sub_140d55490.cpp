// name: GFxMovieRoot::ActionQueueIterator::getNext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.654, 1 matched callees agree; declared GFxMovieRoot::ActionEntry const * GFxMovieRoot::ActionQueueIterator::getNext(void))
// sub_140d55490: table-bucket pop with index advance; releases previous slot value via sub_140d42df0.
struct Node {
    Node* next;
};
struct Slot {
    Node* head;
    Node* tail;
    void* aux;
};
struct Table {
    Slot slots[6];
    int gen;
};
struct Iter {
    int gen;
    int pad;
    Table* tbl;
    Node* prev;
    int idx;
};

extern "C" void GFxMovieRoot_ActionQueueType_AddToFreeList(void* a, void* b);  // 140d42df0

extern "C" Node* sub_140d55490(Iter* it) {
    Table* t = it->tbl;
    int i;
    if (t->gen == it->gen) {
        i = it->idx;
    } else {
        it->idx = 0;
        i = 0;
        it->gen = t->gen;
    }
    Node* n = t->slots[i].head;
    if (!n) {
        for (;;) {
            int j = i + 1;
            it->idx = j;
            i = j;
            if (j >= 6) break;
            n = t->slots[j].head;
            if (n) goto found;
        }
    } else {
    found:
        if (n == t->slots[i].tail) {
            t->slots[i].tail = n->next;
            i = it->idx;
            t = it->tbl;
        }
        t->slots[i].head = n->next;
        n->next = 0;
        i = it->idx;
    }
    Table* t2 = it->tbl;
    if (!t2->slots[i].head) {
        t2->slots[i].tail = 0;
        it->tbl->slots[it->idx].aux = 0;
    }
    if (it->prev)
        GFxMovieRoot_ActionQueueType_AddToFreeList(it->tbl, it->prev);
    it->prev = n;
    return n;
}
