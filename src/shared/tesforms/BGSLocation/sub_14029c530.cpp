// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (scatter table with sentinel chain, free-slot cursor, grow on full, overwrite on key match)
// sub_14029c530 -- u32->u32 scatter hash map insert-or-assign (key*, value*): hash the key
// (sub_140ce2570); if the home slot is empty store {key, value, sentinel} there; otherwise
// walk the chain and overwrite the value on a key match; on a miss take a free slot (backwards
// scan from the cached cursor; none free -> grow via sub_14029dc70 and retry) and link the new
// node either behind the home node (home node is in its own chain) or by evicting the foreign
// node that squats in the home slot. Always returns true.
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" void* BSScatterTable_Resize_9dc70(void*);  // 14029dc70

namespace {
struct Node {
    unsigned key;
    unsigned val;
    Node* next;
};
struct Map {
    char p0[4];
    unsigned cap;
    unsigned freeCount;
    unsigned cursor;
    Node* sentinel;
    char p1[8];
    Node* entries;
};
}

extern "C" bool sub_14029c530(Map* m, unsigned* key, unsigned* val) {
    unsigned keyHash;  // src: GUESS (high) (filled by sub_140ce2570 from *key)
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned hash = keyHash;  // src: GUESS (medium) (copy of key hash, reused as index source)
    Node* table;  // src: GUESS (medium) (entries array base)
    for (;;) {
        table = m->entries;
        if (table) break;
    grow:
        BSScatterTable_Resize_9dc70(m);
    }
    unsigned capMask = m->cap - 1;  // src: GUESS (high) (cap is a power of two)
    Node* homeSlot = table + (hash & capMask);  // src: GUESS (medium) (bucket for the key)
    if (homeSlot->next) {
        Node* probe = homeSlot;  // src: GUESS (medium) (chain walker)
        do {
            if (probe->key == *key) {
                probe->val = *val;
                return true;
            }
            probe = probe->next;
        } while (probe != m->sentinel);
        unsigned freeCnt = m->freeCount;  // src: GUESS (medium) (free slot count)
        Node* freeNode = 0;  // src: GUESS (medium) (free node found by backwards scan)
        if (!freeCnt) goto grow;
        unsigned cur = m->cursor;
        do {
            Node* cand = table + (capMask & (cur - 1));  // src: GUESS (medium) (scan candidate)
            cur = capMask & (cur - 1);
            m->cursor = cur;
            if (cand->next) cand = freeNode;
            freeNode = cand;
        } while (!freeNode);
        m->freeCount = freeCnt - 1;
        unsigned slotHash;  // src: GUESS (medium) (hash of the node occupying the home slot)
        BSCRC32_CRC_4Bytes(&slotHash, homeSlot->key);
        Node* home = table + (slotHash & (m->cap - 1));
        if (homeSlot == home) {
            Node* sn = homeSlot->next;  // src: GUESS (low) (chain successor of home node)
            freeNode->key = *key;
            freeNode->val = *val;
            freeNode->next = sn;
            homeSlot->next = freeNode;
        } else {
            Node* j = home->next;  // src: GUESS (medium) (walks the foreign chain to its predecessor)
            while (j != homeSlot) {
                home = j;
                j = j->next;
            }
            *freeNode = *homeSlot;
            home->next = freeNode;
            Node* sent = m->sentinel;  // src: GUESS (medium) (chain terminator)
            homeSlot->key = *key;
            homeSlot->val = *val;
            homeSlot->next = sent;
        }
    } else {
        Node* sent = m->sentinel;  // src: GUESS (medium) (chain terminator)
        homeSlot->key = *key;
        homeSlot->val = *val;
        homeSlot->next = sent;
        --m->freeCount;
    }
    return true;
}
