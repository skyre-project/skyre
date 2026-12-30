// name: BShkbUtils::GraphTraverser::Traverse  // src: GUESS (confidence: medium) (builds the context for a character and visits the nodes of its behaviour graph with a functor and a visited set)
// sub_140c43270 -- run a (navmesh/geometry) gather pass over `src`'s +0x58 record with a scratch hash set.
// Builds an iterator/context over `src` (sub_140acae30(&ctx, src, 0, 0, 0)), options {1.0, 1.0,
// (u16)self->+9 flag, 0}.  Bails out (false) without a record, or when the record is not flagged
// (+0x12c) and self+9 is clear.  The expected element count is record+0x128 (short) scaled by 1.0
// (or 0.04 for a flagged record without self+9); a BSTScatterTable sized to the next power of two
// (sentinel DAT_1420c798c, thread scrap-heap allocator sub_140cdd7e0, 0x18-byte entries from
// sub_140cdf660 with their chain links cleared) is handed to sub_140c436b0(&ctx, self, arg, record,
// &opts, &table), whose result is returned; the table is destroyed by sub_140c43610.
#include "types/MemoryManager.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c43270_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c43270_a1 {
    unsigned char _pad_0[0x9];
    signed char isActiveOnly;  // 09  src: GUESS (low)
};
}

extern "C" void hkbContext_ctor(void*, void*, void*, void*, void*);  // 140acae30
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(void*, const char*);  // 140cdd7e0
extern "C" void* ScrapHeap_Allocate(void*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" bool BShkbUtils_GraphTraverser_TraverseNode(void*, void*, void*, void*, void*, void*);  // 140c436b0
extern "C" void BSTScrapHashMap_Entry0x18_dtor_43610(void*);  // 140c43610
extern "C" char DAT_1420c798c[];

namespace {
struct Opts {
    float a, b;
    u16 flag;
    u16 pad;
};

struct Table {
    u32 pad;
    u32 cap;
    u32 free;
    u32 last;
    void* sentinel;
    void* alloc;
    char* entries;
    __forceinline Table(u32 n) {
        u32 c = 0;
        if (n) {
            c = 1;
            if (c < n) {
                int k = 0x1f;
                do {
                    if (k-- == 0) break;
                    c *= 2;
                } while (c < n);
            }
        }
        cap = c;
        free = c;
        last = c;
        sentinel = DAT_1420c798c;
        alloc = MemoryManager_GetThreadScrapHeap_dd7e0(DAT_14369a810_init(), 0);
        entries = n ? (char*)ScrapHeap_Allocate(alloc, (u64)cap * 0x18, 8) : 0;
        if (n && entries) {
            char* e = entries + 0x10;
            for (u32 i = cap; i; --i, e += 0x18) *(void**)e = 0;
        }
    }
    __forceinline ~Table() { BSTScrapHashMap_Entry0x18_dtor_43610(this); }
    static __forceinline void* DAT_14369a810_init() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return &MemoryManager_Instance_cbuffer;
    }
};

struct Set {
    u64 head;
    Table t;
    __forceinline Set(u32 n) : t(n) {}
};
}

struct Opaque_140c43270_arg;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140c43270(char* self, hkbCharacter* src, Opaque_140c43270_arg* arg) {
    char ctx[0x50];
    hkbContext_ctor(ctx, src, 0, 0, 0);
    hkbBehaviorGraph* rec = src->behaviorGraph;
    bool flag = *(char*)&((Struct_140c43270_a1*)self)->isActiveOnly != 0;
    float s = 1.0f;
    Opts o;
    o.a = 1.0f;
    o.b = 1.0f;
    o.flag = flag;
    o.pad = 0;
    if (!rec) return false;
    if (!rec->isActive) {
        if (!flag) return false;
    } else if (!flag) {
        s = 0.04f;
    }
    u32 n = (u32)(long long)((float)(short)rec->numStaticNodes * s);
    Set set(n);
    return BShkbUtils_GraphTraverser_TraverseNode(ctx, self, arg, rec, &o, &set);
}
