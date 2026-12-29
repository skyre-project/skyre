// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (int-keyed chained scatter table; assigns existing value or inserts into free slot, grows when full)
// sub_1414c5500: insert-or-assign into an int-keyed chained scatter hash map (0x18-byte nodes {key, value (BSFixedString-like), next}); grows via sub_1414cb850 when the free list is empty. Returns 1.

// Opaque_1414c5500_valuePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c5500_valuePtr;
namespace {
struct Node {
    int key;
    unsigned pad;
    void* val;
    Node* next;
};
struct Map {
    char p0[4];
    int size;
    int freeCnt;
    unsigned freeIdx;
    Node* end;
    char p18[8];
    Node* buckets;
};
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTHashMap_Resize_cb850(void* self);  // 1414cb850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1414c5500(Map* map /* src: GUESS (medium) */, int* keyPtr /* src: GUESS (medium) */, Opaque_1414c5500_valuePtr* valuePtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (low) (hash output of CRC32 of key)
    BSCRC32_CRC_4Bytes(&hash, (unsigned)*keyPtr);
    unsigned h = hash;  // src: GUESS (low) (bucket hash of key)
    for (;;) {
        Node* base = map->buckets;  // src: GUESS (medium) (bucket array base)
        if (!base) {
            BSTHashMap_Resize_cb850(map);
            continue;
        }
        int mask = map->size - 1;  // src: GUESS (medium) (bucket count mask)
        Node* head = base + ((unsigned)mask & h);  // src: GUESS (medium) (home bucket of key)
        int k = *keyPtr;  // src: GUESS (medium) (key value)
        if (head->next) {
            Node* p = head;  // src: GUESS (medium) (chain walker)
            do {
                if (p->key == k) {
                    BSFixedString_assign_b11e0(&p->val, valuePtr);
                    return 1;
                }
                p = p->next;
            } while (p != map->end);
            int cnt = map->freeCnt;  // src: GUESS (medium) (free slots remaining)
            if (!cnt) {
                BSTHashMap_Resize_cb850(map);
                continue;
            }
            Node* slot = nullptr;  // src: GUESS (medium) (free node to receive entry)
            Node* c;  // src: GUESS (low) (free-slot candidate)
            unsigned fi = map->freeIdx;  // src: GUESS (low) (free-index cursor)
            do {
                fi = (unsigned)mask & (fi - 1);
                map->freeIdx = fi;
                c = base + fi;
                if (c->next) c = slot;
                slot = c;
            } while (!c);
            map->freeCnt = cnt - 1;
            unsigned headHash;  // src: GUESS (low) (hash of colliding key)
            BSCRC32_CRC_4Bytes(&headHash, (unsigned)head->key);
            Node* home = base + (headHash & (unsigned)(map->size - 1));  // src: GUESS (medium) (home bucket of colliding entry)
            if (head == home) {
                Node* old = head->next;  // src: GUESS (medium) (previous chain link)
                slot->key = *keyPtr;
                BSFixedString_ctor_b1040(&slot->val, valuePtr);
                slot->next = old;
                head->next = slot;
            } else {
                Node* prev = home;  // src: GUESS (medium) (predecessor of head in its chain)
                for (Node* i = home->next; i != head; i = i->next) prev = i;  // src: GUESS (low) (chain iterator)
                *slot = *head;
                prev->next = slot;
                Node* end = map->end;  // src: GUESS (medium) (chain terminator sentinel)
                head->key = *keyPtr;
                BSFixedString_ctor_b1040(&head->val, valuePtr);
                head->next = end;
            }
            return 1;
        } else {
            Node* end = map->end;  // src: GUESS (medium) (chain terminator sentinel)
            head->key = k;
            BSFixedString_ctor_b1040(&head->val, valuePtr);
            head->next = end;
            map->freeCnt--;
            return 1;
        }
    }
}
