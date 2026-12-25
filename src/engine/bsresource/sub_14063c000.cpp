// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter-table insert with Brent-style relocation of free slots; updates existing key or adds)
#include "types/_nested.h"
#include <windows.h>

// Opaque_14063c000_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063c000_owner;
namespace {
struct Node {
    int key;
    int val;
    Node* next;
};
}
extern "C" void BSTScatterTable_Grow_3da50(void* self);  // 14063da50

extern "C" char sub_14063c000(Opaque_14063c000_owner* owner /* src: GUESS (medium) */, int* key /* src: GUESS (high) */, int* value /* src: GUESS (high) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)owner;
    unsigned long long h = *(unsigned*)key;  // src: GUESS (medium) hash of the key, widened
    Node* tbl;  // src: GUESS (medium) bucket array at self+0x20
    Node* slot;  // src: GUESS (medium) bucket for hash of key
    Node* p;  // src: GUESS (high) chain walker
    Node* fr;  // src: GUESS (medium) free node chosen for relocation
    Node* cand;  // src: GUESS (low) candidate free node
    Node* hn;  // src: GUESS (medium) home bucket of the occupant
    Node* prev;  // src: GUESS (high) predecessor while walking chain
    Node* i;  // src: GUESS (high) chain walker
    Node* nxt;  // src: GUESS (medium) old chain head
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    unsigned cnt;  // src: GUESS (medium) free-count at self+8
    unsigned fi;  // src: GUESS (medium) free index at self+0xc
    unsigned kh;  // src: GUESS (low) hash of occupant key
    for (;;) {
        tbl = (Node*)self->entries;
        if (tbl) break;
    LABEL_13:
        BSTScatterTable_Grow_3da50(owner);
    }
    mask = self->capacity - 1;
    slot = (Node*)((char*)tbl + 16 * (h & mask));
    if (slot->next) {
        p = slot;
        do {
            if (p->key == *key) {
                p->val = *value;
                goto done;
            }
            p = p->next;
        } while (p != (Node*)self->sentinel);
        cnt = self->free;
        fr = nullptr;
        if (!cnt) goto LABEL_13;
        fi = self->good;
        do {
            fi = (fi - 1) & mask;
            cand = (Node*)((char*)tbl + 16 * fi);
            self->good = fi;
            if (cand->next) cand = fr;
            fr = cand;
        } while (!cand);
        self->free = cnt - 1;
        kh = slot->key;
        hn = (Node*)((char*)tbl + 16 * (kh & mask));
        if (slot == hn) {
            fr->key = *key;
            fr->val = *value;
            fr->next = slot->next;
            slot->next = fr;
        } else {
            prev = hn;
            i = hn->next;
            while (i != slot) {
                prev = i;
                i = i->next;
            }
            *fr = *slot;
            prev->next = fr;
            slot->key = *key;
            slot->val = *value;
            slot->next = (Node*)self->sentinel;
        }
    } else {
        nxt = (Node*)self->sentinel;
        slot->key = *key;
        slot->val = *value;
        slot->next = nxt;
        --self->free;
    }
done:
    return 1;
}
