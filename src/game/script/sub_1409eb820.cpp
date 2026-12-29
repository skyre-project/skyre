// name: SkyrimVM::RemoveQueuedUpdateEvent  // src: GUESS (confidence: medium) (removes the handle's entry from a due-time heap and reports it; both UnregisterForUpdate functions pass their queue)
// flags: -Ot -MD
// sub_1409eb820: find the entry whose key equals entry->key in the refcounted min-heap heap (data@0, count@0x10), remove it
// (swap with the last element, release it, sift the moved element down) and return true; entry->flag latches "seen".
// Only the first entry is examined after a removal; a non-matching entry advances to the next index.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
#include <intrin.h>

// Opaque_1409eb820_k: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409eb820_k;

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct Obj {
    volatile long rc;
    int pad0;
    unsigned prio;
    int pad1;
    void* key;
};
struct Heap {
    Obj** data;
    char pad[8];
    unsigned count;
};
struct Entry {
    void* key;
    unsigned char flag;
};

inline void ReleaseObj(Obj* o) {
    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) operator_delete_sized(o, 0x18);
}
inline void Einval() {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
}  // namespace

extern "C" unsigned int sub_1409eb820(Heap* heap /* src: GUESS (high) */, Entry* entry /* src: GUESS (high) */) {
    unsigned char result = 0;  // src: GUESS (medium) return value: 1 once an entry is removed
    unsigned i = 0;  // src: GUESS (medium) scan index into heap->data
    if (heap->count == 0) return 0;
    do {
        Opaque_1409eb820_k* k = (Opaque_1409eb820_k*)heap->data[i]->key;  // src: GUESS (medium) key of the current entry
        void* want = entry->key;  // src: GUESS (medium) key being searched for
        bool flag = entry->flag ? true : (k == want);  // src: GUESS (medium) latched "seen" state
        entry->flag = flag;
        unsigned cnt = heap->count;  // src: GUESS (medium) element count snapshot
        if (k != want) {
            ++i;
            if (i < cnt) continue;
            break;
        }
        Obj** data = heap->data;  // src: GUESS (medium) element array base
        unsigned last = cnt - 1;  // src: GUESS (medium) index of the last element
        Obj** pLast = data + last;  // src: GUESS (medium) slot of the last element
        if (i == last) {
            ReleaseObj(*pLast);
            --heap->count;
        } else {
            Obj* t = data[i];  // src: GUESS (medium) element being removed, swapped to the end
            data[i] = *pLast;
            *pLast = t;
            ReleaseObj(heap->data[heap->count - 1]);
            unsigned n = heap->count - 1;  // src: GUESS (medium) new element count
            heap->count = n;
            unsigned idx = i;  // src: GUESS (medium) sift-down position
            if (i < (n >> 1)) {
                Obj** slot = heap->data + i;  // src: GUESS (medium) slot of the moved element
                Obj* item;  // src: GUESS (medium) element being sifted down
                if (slot) {
                    item = *slot;
                } else {
                    item = 0;
                    Einval();
                }
                Obj* saved = item;  // src: GUESS (medium) element to place at the final sift position
                n = heap->count;
                if (i < (n >> 1)) {
                    for (;;) {
                        unsigned c = 2 * idx + 1;  // src: GUESS (medium) left child index
                        if (c < n - 1) {
                            Obj* l = heap->data[c];  // src: GUESS (medium) left child
                            Obj** rp = &heap->data[c + 1];  // src: GUESS (medium) right child slot
                            if (!l || !*rp || l->prio > (*rp)->prio) c = c + 1;
                        }
                        Obj* child = heap->data[c];  // src: GUESS (medium) smaller child
                        Obj** cp = &heap->data[c];  // src: GUESS (medium) slot of the smaller child
                        if (!child || !item || child->prio > item->prio) break;
                        Obj** dst = &heap->data[idx];  // src: GUESS (medium) destination slot
                        if (!dst) {
                            Einval();
                        } else if (!cp) {
                            *dst = 0;
                            Einval();
                        } else {
                            *dst = *cp;
                        }
                        n = heap->count;
                        idx = c;
                        if (!(c < (n >> 1))) break;
                    }
                    if (idx != i) {
                        Obj** dst = &heap->data[idx];  // src: GUESS (medium) final placement slot
                        if (dst)
                            *dst = saved;
                        else
                            Einval();
                    }
                }
            }
        }
        result = 1;
        break;
    } while (true);
    return (unsigned char)(result);
}
