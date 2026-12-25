// name: GASStringNode::ReleaseNode  // src: SCALEFORM_SDK (declared in GFxASString.h; drops the lower case node, takes the node out of the table and gives node and text back)
// sub_140d0a7e0 -- pooled-object release: drop the link's refcount (recursing when it hits 0), remove
// the object from its page's chained-scatter hash table, return its data block to the page
// freelist (or to the global allocator when >= 0x10), and push the object on the page's free-object list.
//   Obj : +0 data*, +8 link/next*, +0x10 int refcount, +0x14 u32 hash/flags (bit30 = static data), +0x18 u32 size
//   Page (= obj & ~0x7ff): +0x10 Table*, +0x20 free-object list, +0x30 small-block freelist
//   Table: +0 live count, +8 mask, entries @+0x10: { u64 next (-1 end, -2 free); Obj* val }
#include "global_names.h"  // global names
struct Obj;
struct Ent {
    unsigned long long next;
    Obj* val;
};
struct Tab {
    unsigned long long count;
    unsigned long long mask;
    Ent e[1];
};
struct Page {
    char pad0[0x10];
    Tab* tab;
    char pad1[8];
    Obj* freeObjs;
    char pad2[8];
    void** freeBlocks;
};
struct Obj {
    void* data;
    Obj* link;
    int rc;
    unsigned hash;
    unsigned size;
};
struct Alloc {
    void** vtbl;
};
extern "C" Alloc* DAT_143275ae0;

extern "C" void sub_140d0a7e0(Obj* o) {
    Obj* link = o->link;
    if (link != o && link != 0) {
        link->rc += -1;
        if (link->rc == 0)
            sub_140d0a7e0(link);
    }
    Page* pg = *(Page**)((unsigned long long)o & 0xfffffffffffff800ULL);
    Tab* t = pg->tab;
    if (t) {
        unsigned long long mask = t->mask;
        unsigned long long h = o->hash & mask;
        Ent* e = &t->e[h];
        if (e->next != 0xfffffffffffffffeULL && (e->val->hash & mask) == h) {
            unsigned long long cur = h;
            unsigned long long prev = 0xffffffffffffffffULL;
            unsigned long long idx;
            while (idx = cur, ((e->val->hash & mask) != h || e->val != o)) {
                cur = e->next;
                if (cur == 0xffffffffffffffffULL) goto done;
                e = &t->e[cur];
                prev = idx;
            }
            unsigned long long nxt = e->next;
            if (h == idx) {
                if (nxt != 0xffffffffffffffffULL) {
                    e->next = 0xfffffffffffffffeULL;
                    Ent* n = &t->e[nxt];
                    e->next = n->next;
                    e->val = n->val;
                    e = n;
                }
            } else {
                t->e[prev].next = nxt;
            }
            e->next = 0xfffffffffffffffeULL;
            --(pg->tab->count);
        }
    }
done:
    void* data = o->data;
    if (data) {
        if ((o->hash & 0x40000000) == 0) {
            if (o->size < 0x10) {
                *(void**)data = pg->freeBlocks;
                pg->freeBlocks = (void**)data;
            } else {
                ((void (*)(Alloc*, void*))GMemory_pGlobalHeap->vtbl[0xc])(GMemory_pGlobalHeap, data);
            }
        }
        o->data = 0;
    }
    o->link = pg->freeObjs;
    pg->freeObjs = o;
}
