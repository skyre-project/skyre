// name: GHashSet<GFxResourceWeakLib::ResourceNode>::GetAlt  // src: GUESS (confidence: medium) (looks a resource key up in the chained table and returns its value's place or null)
// sub_140d06360 -- chained hash-set lookup (Scaleform-style: 0x20-byte entries
// {nextInChain (-2 empty, -1 end), hash, value}) for a polymorphic key {obj, arg}:
// hash via obj->vfunc[4], equality via the stored value's object (vfunc[5]); a kind-0
// value is first resolved through its own vfunc[1] into a temporary handle that is
// released afterwards. Returns a pointer to the matching value or null.
#include "skd_ints.h"

namespace {
// Struct_matches_ptr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_matches_ptr {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
}
namespace {
struct Obj;
struct Handle;
struct Key {
    Obj* obj;
    void* arg;
};
struct Obj {
    virtual void v0();
    virtual Handle Resolve();
    virtual void Release(void* arg);
    virtual void v3();
    virtual unsigned long long Hash(void* arg);
    virtual bool Equals(void* arg, Key* key);
};
struct Handle {
    Obj* obj;
    void* arg;
    __forceinline ~Handle() {
        if (obj) obj->Release(arg);
    }
};
struct Value {
    int kind;
    Obj* ptr;
};
struct Entry {
    long long next;
    unsigned long long hash;
    Value value;
};
struct Table {
    void* pad;
    unsigned long long mask;
    Entry e[1];
};
__forceinline bool matches(Value* v, Key* key) {
    Obj* p = v->ptr;
    if (v->kind == 0) {
        const Handle& h = p->Resolve();
        return h.obj && key->obj ? h.obj->Equals(h.arg, key) : false;
    }
    Obj* o = *(Obj**)&((Struct_matches_ptr*)p)->unk28;
    return o && key->obj ? o->Equals(((Struct_matches_ptr*)p)->unk30, key) : false;
}
}

extern "C" Value* sub_140d06360(Table** pt, Key* key) {
    if (!*pt) return nullptr;
    s64 h = key->obj ? key->obj->Hash(key->arg) : 0;
    Table* t = *pt;
    s64 home = t->mask & h;
    Entry* e = &t->e[home];
    if (e->next == -2 || e->hash != home) return nullptr;
    s64 idx = home;
    for (;;) {
        if (e->hash == home && matches(&e->value, key)) {
            if (idx < 0) return nullptr;
            return &(*pt)->e[idx].value;
        }
        idx = e->next;
        if (idx == -1) return nullptr;
        e = &(*pt)->e[idx];
    }
}
