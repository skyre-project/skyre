// name: bnet::UserRegistry::Find  // src: GUESS (confidence: medium) (locked map lookup returning a counted ref pair: under the (optional) SRW lock from sub_1412fd130())
// sub_1413050d0 -- locked map lookup returning a counted ref pair: under the (optional) SRW lock
// from sub_1412fd130(), binary-search the red-black tree whose head node pointer is
// *sub_1412fc9c0() for the lower_bound of `key` (nodes: left +0, parent +8, right +0x10,
// isnil byte +0x19, key +0x20, value +0x28, value-ref +0x30; ref count at ref+8). If an exact-or-
// greater match with key >= node key is found, out = { value, ref } with ref's count atomically
// incremented; otherwise out = { 0, 0 }. Returns out.
#include <intrin.h>

extern "C" {
void* sub_1412fd130(void);  // -> SRWLOCK* (or null)
void* bnet_GetPlayerMap(void);  // -> Node** (tree head slot)
void bnet_SharedMutex_lock(void* lock);  // AcquireSRWLockExclusive thunk
void bnet_SharedMutex_unlock(void* lock);  // ReleaseSRWLockExclusive thunk
}

namespace {
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char pad18;
    char isnil;
    char pad1a[6];
    unsigned long long key;
    void* value;
    long* ref;
};
struct SRWGuard {
    void* lock;
    explicit SRWGuard(void* l) : lock(l) {
        if (lock) bnet_SharedMutex_lock(lock);
    }
    ~SRWGuard() {
        if (lock) bnet_SharedMutex_unlock(lock);
    }
};
struct Out {
    void* value;
    long* ref;
};
}

extern "C" Out* sub_1413050d0(Out* out, unsigned long long key) {
    SRWGuard g(sub_1412fd130());
    Node* head = *(Node**)bnet_GetPlayerMap();
    Node* best = head;
    Node* n = head->parent;
    if (!n->isnil) {
        do {
            if (n->key < key) {
                n = n->right;
            } else {
                best = n;
                n = n->left;
            }
        } while (!n->isnil);
        if (best != head && best->key <= key)
            goto found;
    }
    best = head;
found:
    out->value = 0;
    out->ref = 0;
    if (best == head)
        return out;
    {
        long* ref = best->ref;
        if (ref) {
            _InterlockedIncrement(ref + 2);
            ref = best->ref;
        }
        out->value = best->value;
        out->ref = ref;
    }
    return out;
}
