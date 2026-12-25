// name: ClearCircularList  // src: GUESS (confidence: medium) (walks circular node list, destroys each payload, frees 0x20 nodes and sentinel, resets count)
// Clears an intrusive circular list: destroys each node's payload, frees nodes (size 0x20), resets count.
struct Ed58Node {
    Ed58Node* next;
    Ed58Node* prev;
    char data[0x10];
};
struct Ed58Head {
    Ed58Node* sentinel;
    unsigned long long count;
};

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14058ed90(Ed58Head* h) {
    Ed58Node* sentinel = h->sentinel;  // src: GUESS (medium) (list sentinel, read from h->sentinel)
    Ed58Node* node = sentinel->next;  // src: GUESS (medium) (first real node after sentinel)
    sentinel->next = sentinel;
    sentinel->prev = sentinel;
    h->count = 0;
    Ed58Node* sentinelRef = h->sentinel;  // src: GUESS (low) (reloaded sentinel used for loop test)
    if (node != sentinelRef) {
        Ed58Node* nextNode;  // src: GUESS (medium) (saved next before node is freed)
        do {
            nextNode = node->next;
            FreeBlockAndNull(node->data);
            operator_delete_sized(node, 0x20);
            sentinelRef = h->sentinel;
            node = nextNode;
        } while (nextNode != h->sentinel);
    }
    operator_delete_sized(sentinelRef, 0x20);
}
