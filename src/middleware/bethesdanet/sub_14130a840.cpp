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
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14130a840_ow) == 0x10, "Struct_14130a840_ow layout");
}

namespace {
// Struct_14130a840_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a840_node {
    long long unk00;                    // 00
    char* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14130a840_node) == 0x18, "Struct_14130a840_node layout");
}

namespace {
// Struct_14130a840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a840_self {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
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
    if (self->unk18) {
        {
            OuterLock outer(self->unk18);
            Struct_14130a840_node* node = (Struct_14130a840_node*)self->unk10;
            if (node) {
                InnerLock inner(node->unk08);
                node->unk10 = self->unk20;
                node->unk00 = 0;
            }
        }
        Struct_14130a840_ow* ow = (Struct_14130a840_ow*)self->unk18;
        if (_InterlockedExchangeAdd((long*)&ow->unk08, -1) - 1 <= 0 && ow) {
            (*(void (**)(void*, int))(ow->unk00))(ow, 0);
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(ow);
        }
        self->unk18 = 0;
    }
}
