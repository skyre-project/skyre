// name: ObjRegistry_Unregister  // src: GUESS (confidence: low) (finds record owned by self in global bucket table, unlinks and frees it, then destroys self's functi)
// sub_1415e45a0 - destructor-side unregister: finds the registry chain keyed by
// *self in the global table (DAT_14369ae78, count DAT_14369ae88), unlinks the
// record whose owner (+0x50) is self (removing the bucket slot if it empties),
// destroys the record's embedded function object and frees the 0x60-byte
// record, then tidies self's own function object (impl ptr at self+0x40).
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" long long** DAT_14369ae78;
extern "C" unsigned DAT_14369ae88;

namespace {
struct Impl {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void destroy(bool dealloc) = 0;
};

struct Func {
    char buf[0x38];
    Impl* impl;
    ~Func() {
        if (impl) {
            impl->destroy(impl != (Impl*)this);
            impl = 0;
        }
    }
};

struct Obj {
    int id;
    Func fn;  // +8
};

struct Rec {
    int id;
    Func fn;  // +8 .. +0x48
    void* f48;  // +0x48: not touched here (was missing: owner/next sat at +0x48/+0x50, retail reads
        // [rbx+0x50] / [rbx+0x58] -- the unlink then rewrote the owner field and left the real next
        // pointing at the freed 0x60 record; sub_1415e4200/4800 and the allocator sub_14012a020 agree)
    Obj* owner;                         // +0x50
    Rec* next;                          // +0x58
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
static_assert(sizeof(Func) == 0x40 && offsetof(Func, impl) == 0x38, "Func layout");
static_assert(offsetof(Rec, fn) == 0x8 && offsetof(Rec, owner) == 0x50 && offsetof(Rec, next) == 0x58, "Rec layout");
static_assert(sizeof(Rec) == 0x60, "Rec layout");
}

extern "C" void sub_1415e45a0(Obj* self /* src: GUESS (high) */) {
    unsigned i = 0;
    unsigned cnt = g_TESFileContainer_KillAll_BSTArrayBase;
    if (cnt) {
        int id = self->id;
        Rec** tab = (Rec**)g_pEntry_3;
        Rec* r;
        for (;;) {
            r = tab[i];
            if (id == r->id)
                break;
            i++;
            if (i >= cnt)
                goto done;
        }
        Rec* prev = 0;
        while (r->owner != self) {
            prev = r;
            r = r->next;
            if (!r)
                goto done;
        }
        if (prev) {
            prev->next = r->next;
        } else {
            Rec* nx = r->next;
            if (nx) {
                tab[i] = nx;
            } else if (cnt == 1) {
                if (tab)
                    g_TESFileContainer_KillAll_BSTArrayBase = 0;
            } else {
                BSTArrayBase_MoveItems(&g_TESFileContainer_KillAll_BSTArrayBase, tab, i, i + 1, cnt - i - 1, 8);
                --g_TESFileContainer_KillAll_BSTArrayBase;
            }
        }
        r->next = 0;
        delete r;
    }
done:
    self->fn.~Func();
}
