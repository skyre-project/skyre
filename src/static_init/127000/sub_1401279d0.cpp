// name: RegisterOrRefreshRecord  // src: GUESS (confidence: low) (looks up u64 key in global map, inserts new record or reinitialises existing one, then releases refc)
// sub_1401279d0 -- register/refresh a record in the global manager (DAT_14369b048) with a
// ref-counted payload. Looks `key` up in the manager's map<u64, Rec*> (lower_bound); when
// absent, allocates a fresh 0x28-byte record { key, 0 ... } and (after initialising it
// from the payload) inserts it through map operator[]; when present, re-initialises the
// existing record. With `mode` == 0 the payload smart pointer is copied (atomic ++refcount at
// +8) into a temporary whose address is handed to the init helper together with the two int
// extras; otherwise the plain init helper is used. Finally bumps the manager's live count
// (+0x14) and releases the caller's smart pointer (atomic --refcount; delete via vtable
// slot 0 when it hits zero).

#include "mem_init_alloc_free_fld.h"
#include "polymorphic_object.h"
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
    Node*              head;    // map header node
    unsigned long long size;
    unsigned           limit;
    unsigned           count;
};

struct RefObj {
    void** vtbl;
    long   refs;               // +8
};
}  // namespace

extern "C" Mgr* DAT_14369b048;
extern "C" void  sub_140127de0(Rec* rec, RefObj** payload, int a, int b);   // init from payload
extern "C" void  sub_140127e90(Rec* rec);                                   // plain init
extern "C" Rec** RBTreeU64_FindOrInsert(Mgr* m, unsigned long long* key);  // 140128470: map operator[]

extern "C" void sub_1401279d0(void*, unsigned long long key, RefObj** payload, int a, int b, int mode)
{
    try {
        Mgr* m = g_pTreeNode;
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
            Rec* r = new Rec;
            if (r != 0) {
                r->key = key;
                r->mode = 0;
                r->flag = 0;
                r->handle = 0;
                r->state = 0;
                r->stamp = 0;
            }
            if (mode == 0) {
                if (*payload != 0) _InterlockedExchangeAdd(&(*payload)->refs, 1);
                RefObj* tmp = *payload;
                sub_140127de0(r, &tmp, a, b);
            } else {
                sub_140127e90(r);
            }
            *RBTreeU64_FindOrInsert(m, &key) = r;
        } else if (mode == 0) {
            if (*payload != 0) _InterlockedExchangeAdd(&(*payload)->refs, 1);
            RefObj* tmp = *payload;
            sub_140127de0(found->value, &tmp, a, b);
        } else {
            sub_140127e90(found->value);
        }

        ++m->count;
        RefObj* p = *payload;
        if (p != 0) {
            if (_InterlockedExchangeAdd(&p->refs, -1) == 1 && p != 0)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
}
