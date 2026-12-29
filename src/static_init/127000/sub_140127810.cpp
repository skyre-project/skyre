// name: RecordCache::RequestRecord  // src: GUESS (confidence: medium) (evicts the oldest state-2 record at the limit, then lower_bound-inserts or re-fires the keyed record)
// sub_140127810 -- request a resolution/profile record by key (global manager DAT_14369b048).
// The manager is { rbtree* map (+0); u32 limit (+0x10); u32 count (+0x14) }, the map being
// an ordered map<u64 key, Rec*>. If the live-record count has reached the limit, evict
// the record whose state == 2 with the smallest timestamp (+0x20, bounded by the global
// DAT_14369acd0): reset its state/handle/timestamp (unless the flag byte at +0xc is set)
// and decrement the count. Then look the key up (lower_bound): when absent, allocate a
// fresh 0x28-byte record { key, 0 ... }, fire its event (sub_140127ee0) and insert it into
// the map; when present but not in state 1, re-fire the event for the existing record.

#include "mem_init_alloc_free_fld.h"
#include "global_names.h"  // global names

namespace {
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char  color;
    char  isnil;
    char  pad[6];
    unsigned long long key;
    struct Rec* value;
};

struct Rec : MMObj {
    unsigned long long key;     // +0
    int                mode;    // +8
    char               flag;    // +0xc
    unsigned long long handle;  // +0x10
    int                state;   // +0x18
    unsigned long long stamp;   // +0x20
};

struct Mgr {
    Node*    head;       // map header node
    unsigned long long size;
    unsigned limit;
    unsigned count;
};
}  // namespace

extern "C" Mgr* DAT_14369b048;
extern "C" unsigned long long DAT_14369acd0;
extern "C" void  ReleaseMenuTexture(void* handle);  // 1415d4d00: release handle
extern "C" void  sub_140127ee0(Rec* rec);                   // fire record event
extern "C" Rec** RBTreeU64_FindOrInsert(Mgr* m, unsigned long long* key);  // 140128470: map operator[]

extern "C" void sub_140127810(void*, unsigned long long key)
{
    Mgr* m = g_pTreeNode;
    Rec* newRec = 0;

    if (m->count >= m->limit) {
        Node* head = m->head;
        Node* it = head->left;
        Rec* victim = 0;
        unsigned long long best = g_InitStaticBuffer200_ptr;
        while (it != head) {
            Rec* r = it->value;
            if (r->state == 2 && r->stamp < best) {
                victim = r;
                best = r->stamp;
            }
            // ++it
            Node* n = it->right;
            if (n->isnil == 0) {
                Node* c = n->left;
                it = n;
                while (c->isnil == 0) {
                    it = c;
                    c = c->left;
                }
            } else {
                Node* p = it->parent;
                Node* cur = it;
                it = p;
                while (p->isnil == 0 && cur == p->right) {
                    cur = p;
                    p = p->parent;
                    it = p;
                }
            }
        }
        if (victim != 0) {
            if (victim->flag == 0) {
                victim->state = 0;
                ReleaseMenuTexture(&victim->handle);
                victim->stamp = 0;
            }
            --m->count;
        }
    }

    // lower_bound(key)
    Node* head = m->head;
    Node* found = head;
    Node* x = head->parent;
    while (x->isnil == 0) {
        if (x->key < key) {
            x = x->right;
        } else {
            found = x;
            x = x->left;
        }
    }
    if (!(found != head && found->key <= key))
        found = head;

    if (found == head) {
        newRec = new Rec;
        if (newRec != 0) {
            newRec->key = key;
            newRec->mode = 0;
            newRec->flag = 0;
            newRec->handle = 0;
            newRec->state = 0;
            newRec->stamp = 0;
        }
        sub_140127ee0(newRec);
        *RBTreeU64_FindOrInsert(m, &key) = newRec;
    } else if (found->value->state != 1) {
        sub_140127ee0(found->value);
    }
}
