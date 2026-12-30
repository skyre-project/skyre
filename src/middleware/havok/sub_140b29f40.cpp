// name: hkbBehaviorGraph::updateActiveNodes  // src: LE_MAP (?updateActiveNodes@hkbBehaviorGraph@@AAEXABVhkbContext@@PAV?$hkPointerMap@FPBVhkbNodeInternalStateInfo@@UhkContainerHeapAllocator@@@@@Z, matched by unique string "TtupdateActiveNodes")
// sub_140b29f40 -- hkbBehaviorGraph::updateActiveNodes(const hkbContext&, ...) (Havok
// Behavior 2010.2).  Inside an hkMonitorStream "TtupdateActiveNodes" timer: builds a
// node->index hkPointerMap of the previous active-node list (+0x98, 0x90-byte NodeInfo) in
// LIFO-stack storage, then (once the global behaviour flag DAT_143260f60 is initialised via
// sub_140b2a400) allocates a fresh active-node array from the thread heap, recomputes the
// active set (sub_140aef940), deactivates every previously active node whose reference count
// in the new set dropped (sub_140aa6700 vs +0xc): re-activating the cloned node's
// deactivate path (sub_140ace3b0, sub_140adba30, vfunc 0x38) under that node's
// character/behaviour context, then sub_140ace5d0; frees the old array, restores the
// context, and runs post-update hooks (sub_140ad11d0, attachment vfunc 4, sub_140ad1660).
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Timer_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Timer_c {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b29f40_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b29f40_data {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b29f40_info: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b29f40_info {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    char* behaviorGraph;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x20];
    signed char isCloned;  // 88  src: GUESS (low)
};
}

namespace {
// Struct_140b29f40_att: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b29f40_att {
    unsigned char _pad_0[0x8];
    int listenerCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b29f40_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b29f40_list {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b29f40_list) == 0xC, "Struct_140b29f40_list layout");
}

namespace {
struct Struct_140b29f40_cc;
}
namespace {
// Struct_140b29f40_character: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b29f40_character {
    unsigned char _pad_0[0x78];
    void* unk78;                        // 78
    Struct_140b29f40_cc* unk80;         // 80
};
static_assert(sizeof(Struct_140b29f40_character) == 0x88, "Struct_140b29f40_character layout");
}

namespace {
// Struct_140b29f40_beh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b29f40_beh {
    unsigned char _pad_0[0xB8];
    void* saveA;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b29f40_beh) == 0xC0, "Struct_140b29f40_beh layout");
}

namespace {
// Struct_140b29f40_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b29f40_m {
    unsigned char _pad_0[0xC];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b29f40_m) == 0x10, "Struct_140b29f40_m layout");
}

namespace {
// Struct_140b29f40_cc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b29f40_cc {
    unsigned char _pad_0[0x18];
    void* saveA;                        // 18  src: GUESS (medium)
    char saveB;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b29f40_cc) == 0x28, "Struct_140b29f40_cc layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;  // hkMonitorStream TLS slot
extern "C" unsigned long DAT_14325a844;  // hkMemoryRouter TLS slot
extern "C" char str_1419e5550[];  // "TtupdateActiveNodes"
extern "C" char DAT_1419c09c0[];  // "Et"
struct HkAlloc {
    void** vptr;
};
extern "C" HkAlloc DAT_1420bce08;  // hkContainerHeapAllocator
extern "C" char DAT_143260f60;
extern "C" int hkMapBase_getSizeInBytesFor(int);  // 140aa6930
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_ctor(void*, void*, int);  // 140aa64c0
extern "C" void hkMapBase_insert_a6a60(void*, void*, void*, long long);  // 140aa6a60
extern "C" void hkbBehaviorGraph_CheckKeycode(void*);  // 140b2a400
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void*);  // 140aa6680
extern "C" void hkbUtils_collectActiveNodesLeafFirst(void*, void*, int, void*, void*, void*, void*, void*, void*, bool, void*);  // 140aef940
extern "C" int hkMapBase_findKey(void*, void*);  // 140aa6700
extern "C" void** hkbBehaviorGraph_getNodeClone_ce3b0(void*, void*);  // 140ace3b0
extern "C" int hkbBindable_copyVariablesToMembers(void*, void*, bool);  // 140adba30
extern "C" void hkbBehaviorGraph_deleteNodeClone(void*, void*);  // 140ace5d0
extern "C" void hkbBehaviorGraph_discardUnusedStateListenerClones(void*);  // 140ad11d0
extern "C" char* hkbWorld_getListeners(void*);  // 140ad9890
extern "C" void hkbBehaviorGraph_clearAllJobs(void*);  // 140ad1660
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void*, void*);  // 140aa66b0
extern "C" void hkMapBase_dtor(void*);  // 140aa6510

namespace {
struct Monitor {
    void* pad;
    char* cur;
    void* pad2;
    char* end;
};
struct Lifo {
    char pad[0x10];
    int limit;
    int pad2;
    char* cur;
    char* end;
    char* slab;
    char pad3[0x28];
    void** heap;
};
struct NodeInfo {
    char pad[0x50];
    void* node;
    char pad2[8];
    char* behavior;
    char pad3[0x20];
    char active;
    char pad4[7];
};
struct NodeArr {
    NodeInfo* data;
    int size;
    unsigned cap;
};
struct Graph {
    char pad[0x80];
    void* behavior;  // +0x80
    char pad2[0x10];
    NodeArr* active;                    // +0x98
    Struct_140b29f40_m* map;            // +0xa0
    Struct_140b29f40_list* list;        // +0xa8
    char pad3[0x7e];
    char dirty;  // +0x12e
};
struct Ctx {
    Struct_140b29f40_character* character;
    char* behavior;
    char pad[8];
    Struct_140b29f40_cc* charCtx;
};
static __forceinline void Timer(const char* name) {
    Monitor* m = (Monitor*)TlsGetValue(hkMonitorStream_m_instance);
    char* c = m->cur;
    if (c < m->end) {
        *(const char**)c = name;
        ((Struct_Timer_c*)c)->unk08 = __rdtsc();
        m->cur = (char*)&((Struct_Timer_c*)c)->unk10[0];
    }
}
}

struct Opaque_140b29f40_out;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b29f40(Graph* self, Ctx* ctx, Opaque_140b29f40_out* out) {
    Timer(str_TtupdateActiveNodes);
    long long n = self->active->size;
    int bytes = hkMapBase_getSizeInBytesFor(n);
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int al = (bytes + 0x7f) & 0xffffff80;
    char* buf = l->cur;
    char* np = buf + al;
    if (al > l->limit || np > l->end)
        buf = (char*)hkLifoAllocator_allocateFromNewSlab(l, al);
    else
        l->cur = np;
    char map[16];
    hkMapBase_unsigned_long_long_unsigned_long_long_ctor(map, buf, bytes);
    int idx = 0;
    if ((int)n > 0) {
        long long off = 0;
        for (long long k = n; k; --k) {
            hkMapBase_insert_a6a60(map, &hkContainerHeapAllocator_s_alloc, ((Struct_140b29f40_data*)((char*)self->active->data + off))->node, idx);
            ++idx;
            off += 0x90;
        }
    }
    if (DAT_143260f60 || (hkbBehaviorGraph_CheckKeycode(&DAT_143260f60), DAT_143260f60)) {
        NodeArr* old = self->active;
        self->list->unk08 = 0;
        Lifo* r = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        NodeArr* na = (NodeArr*)((void* (*)(void*, int))(*(const hkMemoryAllocator_vtbl**)r->heap)->blockAlloc)(r->heap, 0x10);
        if (na) {
            na->data = 0;
            na->size = 0;
            na->cap = 0x80000000;
        } else {
            na = 0;
        }
        self->active = na;
        int cap = na->cap & 0x3fffffff;
        int want = n;
        if (cap < want) {
            cap *= 2;
            if (want < cap) want = cap;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, na, want, 0x90);
        }
        hkMapBase_unsigned_long_long_unsigned_long_long_clear(self->map);
        hkbUtils_collectActiveNodesLeafFirst(self->behavior, self, 1, self->active, self->map, self->list, old, map, ctx, true, out);
        Struct_140b29f40_cc* cc = ctx->charCtx;
        if (!cc) cc = (ctx->character)->unk80;
        bool saveB = cc->saveB != 0;
        void* saveA = cc->saveA;
        NodeArr* a = self->active;
        *((char*)a->data + (long long)a->size * 0x90 - 0xc) = 0;
        if (n > 0) {
            long long off = 0;
            for (long long k = n; k; --k) {
                char* info = (char*)old->data;
                Struct_140b29f40_m* m = self->map;
                void* node = ((Struct_140b29f40_info*)((char*)info + off))->node;
                if (hkMapBase_findKey(m, node) > m->hashMod) {
                    if (*(char*)&((Struct_140b29f40_info*)((char*)info + off))->isCloned) {
                        Struct_140b29f40_beh* beh = (Struct_140b29f40_beh*)((Struct_140b29f40_info*)((char*)info + off))->behaviorGraph;
                        ctx->behavior = (char*)beh;
                        cc->saveA = beh->saveA;
                        cc->saveB = 1;
                        void** clone = hkbBehaviorGraph_getNodeClone_ce3b0(self, node);
                        int rr = hkbBindable_copyVariablesToMembers(clone, ctx, false);
                        ((void (*)(void*, void*))(*(void***)clone)[0x38 / 8])(clone, ctx);
                        if (rr) hkbBindable_copyVariablesToMembers(clone, ctx, true);
                    }
                    hkbBehaviorGraph_deleteNodeClone(self, node);
                }
                off += 0x90;
            }
        }
        if (old) {
            unsigned c = old->cap;
            old->size = 0;
            if ((int)c >= 0) ((void (*)(void*, void*, int))hkContainerHeapAllocator_s_alloc.vptr[4])(&hkContainerHeapAllocator_s_alloc, old->data, (c & 0x3fffffff) * 0x90);
            old->data = 0;
            old->cap = 0x80000000;
            Lifo* r2 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            ((void (*)(void*, void*, int))(*(const hkMemoryAllocator_vtbl**)r2->heap)->blockFree)(r2->heap, old, 0x10);
        }
        self->dirty = 0;
        cc->saveA = saveA;
        cc->saveB = saveB;
        hkbBehaviorGraph_discardUnusedStateListenerClones(self);
        void* att = ctx->character->unk78;
        if (att && ((Struct_140b29f40_att*)(hkbWorld_getListeners(att)))->listenerCount > 0) {
            long long off = 0;
            int i = 0;
            do {
                void** h = *(void***)(*(char**)hkbWorld_getListeners(att) + off);
                ((void (*)(void*, void*))(*(void***)h)[4])(h, ctx->character);
                off += 8;
                ++i;
            } while (i < ((Struct_140b29f40_att*)(hkbWorld_getListeners(att)))->listenerCount);
        }
        hkbBehaviorGraph_clearAllJobs(self);
        Timer(str_Et);
    }
    hkMapBase_clearAndDeallocate_a66b0(map, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(map);
    Lifo* l2 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int al16 = (al + 0xf) & 0xfffffff0;
    if (al > l2->limit || buf + al16 != l2->cur || l2->slab == buf)
        hkLifoAllocator_slowBlockFree(l2, buf, al16);
    else
        l2->cur = buf;
}
