// name: RegisterEventCallback  // src: GUESS (confidence: medium) (keyed registry of 0x60-byte entries, priority-sorted insert, clones callable, skips duplicate cookie)
// sub_14012a020 -- register a callback in the global event registry.
//   Register(int key, Func* fn, int priority, u64 cookie)
// The registry (DAT_14369ae78 data / DAT_14369ae80 capacity / DAT_14369ae88 size) is a
// BSTArray<Entry*> where each element heads a singly linked list of 0x60-byte entries for
// one key, ordered by descending priority. Entry = { int key; char fn[0x38] (inline
// callable storage); Callable* impl @ +0x40; int priority @ +0x48; u64 cookie @ +0x50;
// Entry* next @ +0x58 }. If the registry is enabled (DAT_14369aca2) and no entry with this
// key + cookie exists yet, a new entry is built (the callable is cloned through its
// vtable: clone-to-temp, then clone-into-entry, temp destroyed) and linked into the
// key's list (head if its priority is higher than the head's, after the first lower
// element, or in place of an equal-priority one); a key with no list gets a new array slot.
// The caller's callable is always destroyed at the end (vtable slot 4; deallocates when
// it is not stored inline) and cleared.

#include "mem_init_alloc_free_fld.h"
#include "global_names.h"  // global names

struct Callable {
    void** vtbl;
};

struct Func {
    char      inl[0x38];
    Callable* impl;
};

struct Entry {
    int       key;
    int       pad0;
    char      fn[0x38];
    Callable* impl;
    int       prio;
    int       pad;
    unsigned long long cookie;
    Entry*    next;
};

extern "C" char    DAT_14369aca2;       // registry enabled
extern "C" Entry** DAT_14369ae78;       // data
extern "C" unsigned DAT_14369ae80;      // capacity
extern "C" unsigned DAT_14369ae88;      // size

extern "C" char vtbl_1417e16e8[];       // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>

namespace {
struct AllocFunctor {
    const void* vtbl;
    void*       arr;
    explicit AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}  // namespace

extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, AllocFunctor*, unsigned cap, unsigned elemSize);  // 140ce0a20

typedef Callable* (*CloneFn)(Callable*, void*);
typedef void (*DestroyFn)(Callable*, bool);

extern "C" void sub_14012a020(int key, Func* fn, int prio, unsigned long long cookie)
{
    try {
        if (g_InitGlobalTables_flag != 0) {
            unsigned i = 0;
            if (g_TESFileContainer_KillAll_BSTArrayBase != 0) {
                do {
                    Entry* e = g_pEntry_3[i];
                    if (key == e->key) {
                        for (; e != 0; e = e->next)
                            if (e->cookie == cookie) goto done;
                        break;
                    }
                    ++i;
                } while (i < g_TESFileContainer_KillAll_BSTArrayBase);
            }

            Entry* node;
            node = (Entry*)MMAlloc(0x60);
            if (node == 0) {
                node = 0;
            } else {
                char tmp[0x38];
                Callable* t = 0;
                Callable* src = fn->impl;
                if (src != 0)
                    t = ((CloneFn)src->vtbl[0])(src, tmp);
                node->key = key;
                node->impl = 0;
                if (t != 0)
                    node->impl = ((CloneFn)t->vtbl[0])(t, node->fn);
                node->prio = prio;
                node->cookie = cookie;
                node->next = 0;
                if (t != 0) {
                    ((DestroyFn)t->vtbl[4])(t, t != (Callable*)tmp);
                    t = 0;
                }
            }

            unsigned idx = 0;
            if (g_TESFileContainer_KillAll_BSTArrayBase != 0) {
                do {
                    Entry* e = g_pEntry_3[idx];
                    if (key == e->key) {
                        int p = node->prio;
                        if (e->prio < p) {
                            node->next = e;
                            g_pEntry_3[idx] = node;
                        } else {
                            Entry* cur = e;
                            Entry* nxt = e->next;
                            for (;;) {
                                if (nxt == 0) {
                                    cur->next = node;
                                    break;
                                }
                                if (nxt->prio < p) {
                                    cur->next = node;
                                    node->next = nxt;
                                    break;
                                }
                                if (nxt->prio == p) {
                                    node->next = nxt->next;
                                    nxt->next = node;
                                    break;
                                }
                                cur = nxt;
                                nxt = nxt->next;
                            }
                        }
                        goto done;
                    }
                    ++idx;
                } while (idx < g_TESFileContainer_KillAll_BSTArrayBase);
            }
            AllocFunctor f((void*)&g_pEntry_3);
            unsigned slot = BSTArrayBase_AddUninitialized(&g_TESFileContainer_KillAll_BSTArrayBase, &f, DAT_14369ae80, 8);
            if (slot != 0xffffffff)
                g_pEntry_3[slot] = node;
        }
    done:
        Callable* impl = fn->impl;
        if (impl != 0) {
            ((DestroyFn)impl->vtbl[4])(impl, impl != (Callable*)fn);
            fn->impl = 0;
        }
    } catch (...) {
        throw;
    }
}
