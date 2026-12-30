// name: bnet::UserRegistry::NotifyAll  // src: GUESS (confidence: medium) (notify all registered listeners. Under the registry's SRW lock, snapshot every shared_ptr-like handle stored in the registry map (std::map-style red-black tree))
// sub_141304e40: notify all registered listeners. Under the registry's SRW lock, snapshot every shared_ptr-like
// handle stored in the registry map (std::map-style red-black tree, handle at node+0x28) into a temporary vector,
// release the lock, then call vtable slot 1 of *a1 once per snapshot entry with a fresh counted copy of the handle,
// dropping all temporary references afterwards.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141304e40_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141304e40_node {
    unsigned char _pad_0[0x28];
    unsigned char sharedEntry[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141304e40_node) == 0x30, "Struct_141304e40_node layout");
}

extern "C" void* sub_1412fd130(void* self);  // returns the lock guarding the registry (or null)
extern "C" void* bnet_GetPlayerMap();  // 1412fc9c0: returns the registry map (head ptr at +0, size at +8)
extern "C" void bnet_SharedMutex_lock(void* srw);  // 1413821f0: AcquireSRWLockExclusive thunk
extern "C" void bnet_SharedMutex_unlock(void* srw);  // 141382250: ReleaseSRWLockExclusive thunk
extern "C" void std_vector_Reallocate_07290(void* vec, unsigned long long n);  // 141307290: vector reserve
extern "C" void std_vector_std_shared_ptr_T_Emplace_reallocate(void* vec, void* pos, void* val);  // 141302e30: vector emplace_back (realloc path)
extern "C" void std_Destroy_range_02db0(void* first, void* last, void* vec);  // 141302db0: destroy range
extern "C" __declspec(noreturn) void std_vector_Xlen_073c0();  // length error
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Ctrl {
    void** vt;
    // (no pad: std shared_ptr control block, _Uses at +8 / _Weaks at +0xc as retail lock inc [reg+0x8]; cellfix4)
    volatile long use;
    volatile long weak;
};
struct SP {
    void* p;
    Ctrl* c;
};
struct Vec {
    SP* b;
    SP* e;
    SP* cap;
};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char color;
    char isnil;
};
__forceinline void release(Ctrl* c) {
    if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
        ((void (*)(Ctrl*))c->vt[0])(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
            ((void (*)(Ctrl*))c->vt[1])(c);
    }
}
}

extern "C" void sub_141304e40(void** functional /* src: GUESS (medium) */) {
    if (!*functional)
        return;
    Vec v;
    v.b = 0;
    v.e = 0;
    v.cap = 0;
    void* lk = sub_1412fd130(functional);
    if (lk)
        bnet_SharedMutex_lock(lk);
    unsigned long long n = ((unsigned long long*)bnet_GetPlayerMap())[1];
    if (n > (unsigned long long)(v.cap - v.b)) {
        if (n > 0xFFFFFFFFFFFFFFFull)
            std_vector_Xlen_073c0();
        std_vector_Reallocate_07290(&v, n);
    }
    Node** m = (Node**)bnet_GetPlayerMap();
    Node* head = *m;
    Node* node = head->left;
    SP* out = v.e;
    if (node != head) {
        do {
            SP* val = (SP*)((Struct_141304e40_node*)node)->sharedEntry;
            if (v.cap == out) {
                std_vector_std_shared_ptr_T_Emplace_reallocate(&v, out, val);
                out = v.e;
            } else {
                out->p = 0;
                out->c = 0;
                if (((SP*)((Struct_141304e40_node*)node)->sharedEntry)->c)
                    _InterlockedIncrement(&((SP*)((Struct_141304e40_node*)node)->sharedEntry)->c->use);
                out->p = val->p;
                out->c = val->c;
                out = v.e + 1;
                v.e = out;
            }
            Node* r = node->right;
            if (r->isnil) {
                Node* i = node->parent;
                while (!i->isnil) {
                    if (node != i->right)
                        break;
                    node = i;
                    i = i->parent;
                }
                node = i;
            } else {
                node = node->right;
                for (Node* j = r->left; !j->isnil; j = j->left)
                    node = j;
            }
        } while (node != head);
    }
    if (lk) {
        bnet_SharedMutex_unlock(lk);
        out = v.e;
    }
    SP* it = v.b;
    if (it != out) {
        do {
            Ctrl* c1 = it->c;
            if (c1) {
                _InterlockedIncrement(&c1->use);
                c1 = it->c;
            }
            SP s1;
            s1.p = it->p;
            s1.c = c1;
            SP s2;
            s2.p = 0;
            s2.c = 0;
            if (c1)
                _InterlockedIncrement(&c1->use);
            s2.p = s1.p;
            s2.c = c1;
            (*(void (**)(void*, SP*))(*(char**)*functional + 8))(*functional, &s2);
            if (s2.c)
                release(s2.c);
            if (c1)
                release(c1);
            ++it;
        } while (it != out);
        out = v.e;
        it = v.b;
    }
    if (it) {
        std_Destroy_range_02db0(it, out, &v);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(v.b);
    }
}
