// name: bnet::Subscription::Detach  // src: GUESS (confidence: medium) (detach/release the shared owner at self+0x18: under the owner's critical section (+0x10), clear the registered node at self+0x10)
// sub_14130a840 -- detach/release the shared owner at self+0x18: under the owner's critical section (+0x10),
// clear the registered node at self+0x10 (under the node's own owner lock if any: node->[2]=self->[4],
// node->[0]=0), then drop the owner's lock-free refcount (+8); on last ref call vfn[0](owner,0) and the
// optional global deleter hook (DAT_143356368 flag, DAT_143356370 fn); finally self->[3]=0.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130a840_ow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a840_ow {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14130a840_ow) == 0x10, "Struct_14130a840_ow layout");
}

namespace {
// Struct_14130a840_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a840_node {
    long long unk00;                    // 00
    char* lock;                        // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14130a840_node) == 0x18, "Struct_14130a840_node layout");
}

namespace {
// Struct_14130a840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a840_self {
    unsigned char _pad_0[0x10];
    char* node;                        // 10  src: GUESS (medium)
    char* owner;                        // 18  src: GUESS (medium)
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_14130a840_self) == 0x28, "Struct_14130a840_self layout");
}
extern "C" void bnet_CriticalSection_Lock(void*);  // 1412ed490: lock   (EnterCriticalSection wrapper)
extern "C" void bnet_CriticalSection_Unlock(void*);  // 1412ed4a0: unlock (LeaveCriticalSection wrapper)
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct OuterLock {
    char* o;
    __forceinline OuterLock(char* p) : o(p) { bnet_CriticalSection_Lock(o + 0x10); }
    __forceinline ~OuterLock() { bnet_CriticalSection_Unlock(o + 0x10); }
};
struct InnerLock {
    char* cs;
    char* o;
    __forceinline InnerLock(char* p) : o(p) {
        if (p) {
            cs = p + 0x10;
            bnet_CriticalSection_Lock(cs);
        } else
            cs = (char*)0x10;
    }
    __forceinline ~InnerLock() {
        if (o) bnet_CriticalSection_Unlock(cs);
    }
};
}

extern "C" void sub_14130a840(Struct_14130a840_self* self) {
    if (self->owner) {
        {
            OuterLock outer(self->owner);
            Struct_14130a840_node* node = (Struct_14130a840_node*)self->node;
            if (node) {
                InnerLock inner(node->lock);
                node->unk10 = self->unk20;
                node->unk00 = 0;
            }
        }
        Struct_14130a840_ow* ow = (Struct_14130a840_ow*)self->owner;
        if (_InterlockedExchangeAdd((long*)&ow->refCount, -1) - 1 <= 0 && ow) {
            (*(void (**)(void*, int))(ow->vtbl))(ow, 0);
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(ow);
        }
        self->owner = 0;
    }
}
