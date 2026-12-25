// name: BSTHashMap::SetAt  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, overwrites existing value or inserts new node via vtable)
// sub_1402dd0b0: hash map SetAt(key, NiPointer<T> by value)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }

    __forceinline SmartPtr& operator=(const SmartPtr& o) {
        RefObj* old = p;
        RefObj* np = o.p;
        if (old != np) {
            if (np)
                _InterlockedIncrement(&np->refCount);
            p = np;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
        return *this;
    }
};

struct Node {
    Node* next;
    unsigned int key;
    unsigned int pad;
    SmartPtr val;
};

struct Map {
    void** vtbl;
    uint64_t unk08;
    Node** buckets;
    unsigned int count;

    __forceinline unsigned int KeyToHash(unsigned int k) {
        return (*(unsigned int (**)(Map*, unsigned int*))((char*)vtbl + 0x8))(this, &k);
    }

    __forceinline bool IsKeyEqual(unsigned int k1, unsigned int k2) {
        return (*(bool (**)(Map*, unsigned int*, unsigned int*))((char*)vtbl + 0x10))(this, &k1, &k2);
    }

    // vfunc +0x18 (sub_1402d6430) takes the NiPointer BY VALUE: the callee releases the copy (retail +0xa0 lock inc
    // into [rsp+0x28], no release after the call). A by-value SmartPtr here was released a second time after the
    // call: one reference short per insert -> the BSMultiBoundNode was freed while still in the cell's
    // multiboundRefMap (crash sub_1402cc340+0x198 on the next cell change).
    __forceinline void SetValue(Node* item, unsigned int k, RefObj* v) {
        RefObj* copy = v;
        if (copy)
            _InterlockedIncrement(&copy->refCount);
        (*(void (**)(Map*, Node*, unsigned int*, RefObj**))((char*)vtbl + 0x18))(this, item, &k, &copy);
    }

    __forceinline Node* NewItem() {
        return (*(Node * (**)(Map*))((char*)vtbl + 0x28))(this);
    }
};

}  // namespace

extern "C" void sub_1402dd0b0(Map* self, const unsigned int* key, SmartPtr val) {
    unsigned int h = self->KeyToHash(*key);
    Node* item = self->buckets[h];
    while (item) {
        if (self->IsKeyEqual(*key, item->key)) {
            item->val = val;
            return;
        }
        item = item->next;
    }
    item = self->NewItem();
    self->SetValue(item, *key, val.p);
    item->next = self->buckets[h];
    self->buckets[h] = item;
    ++self->count;
}
