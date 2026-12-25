// name: BSTHashMap::Pop  // src: GUESS (confidence: medium) (finds key in chained bucket, moves refcounted value into caller's smart pointer, unlinks node, bumps)
// sub_140865270 -- hash-map lookup-and-remove: find key in a chained bucket, hand the value (refcounted) out
// through *out, unlink/clear the node and bump the removed counter. Returns whether a node was found.
#include "types/NiRefObject.h"
#include "mem_tag_field_ref_release.h"
__declspec(dllimport) int* __cdecl _errno(void);
__declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Obj {
    void** vt;
    volatile long rc;
};
struct SP {
    Obj* p;
    __forceinline void Rel() noexcept {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
    }
};
struct Node {
    int key;
    Obj* val;
    Node* next;
};
struct Map {
    int pad0;
    unsigned cap;
    unsigned cnt;
    int pad1;
    Node* sentinel;
};
}
extern "C" bool sub_140865270(Map* m /* src: GUESS (medium) */, Node* buckets /* src: GUESS (medium) */,
                              unsigned hash /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */,
                              SP** out /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (high)
    if (buckets) {
        Node* node = &buckets[hash & (m->cap - 1)];  // src: GUESS (medium) bucket slot for hash
        if (node->next) {
            Node* prev = 0;  // src: GUESS (medium) node before the match, for unlinking
            for (;;) {
                if (node->key == *key) break;
                prev = node;
                node = node->next;
                if (node == m->sentinel) return found;  // walked the chain without a match
            }
            SP* dst = *out;  // src: GUESS (medium) caller-owned smart pointer receiving the value
            Obj* old = dst->p;  // src: GUESS (medium) previously held value
            Obj* nv = node->val;  // src: GUESS (medium) matched node's value
            if (old != nv) {
                // retain the new value, release the old one
                if (nv) _InterlockedIncrement(&nv->rc);
                dst->p = nv;
                if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) ((NiRefObject*)old)->DeleteThis();
            }
            found = true;
            Node* next_node = node->next;  // src: GUESS (medium) successor of the matched node
            Node* sen = m->sentinel;  // src: GUESS (high) sentinel marks end of chain
            if (next_node == sen) {
                // matched node is the last one: unlink it from its predecessor
                if (prev) prev->next = sen;
                node->next = 0;
                ((SP*)&node->val)->Rel();
            } else {
                // pull the successor's contents into this slot, then clear the successor
                node->next = 0;
                ((SP*)&node->val)->Rel();
                if (next_node) {
                    *(__m128*)node = *(__m128*)next_node;
                    node->next = next_node->next;  // src: GUESS (confidence: medium) (read off the code: member none)
                } else {
                    node->key = 0;
                    node->val = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next_node->next = 0;
            }
            ++m->cnt;
        }
    }
    return found;
}
