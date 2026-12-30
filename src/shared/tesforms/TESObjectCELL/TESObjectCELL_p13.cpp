// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 13: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "mem_tag_list_push_front.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
namespace {
// Struct_1402c28f0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c28f0_c {
    unsigned char _pad_0[0x20];
    void* handleRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c28f0_c) == 0x28, "Struct_1402c28f0_c layout");
}
// Opaque_1401ba750_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba750_arg4;
// Opaque_1402c28f0_cb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c28f0_cb;
// Opaque_1402c28f0_from: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c28f0_from;
// Opaque_1402c28f0_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c28f0_s;
// Opaque_1402c28f0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c28f0_x;
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80: BSSpinLock::Lock
extern "C" int BuildTeleportDoorsA_call(void*, void*);  // 1402d3190: visit table entry
extern "C" float TESObjectREFR_GetDistanceFromPoint(void*, void*);  // 1402f40a0: distance to point
extern "C" void* TESObjectREFR_GetTeleport(void*);  // 140301090
extern "C" void* DoorTeleportData_GetTeleportPosition(void*);  // 140191880
extern "C" void* DoorTeleportData_GetTeleportCell(void*);  // 1401918a0
extern "C" void TESWorldSpace_EnumReferencesCloseToPoint(void*, void*, float, void*, float, void*, void*);  // 140312810
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970: BSTArrayBase ctor
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0: BSTArrayBase dtor
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0: scrap allocator free
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void dtor_141748cb0();
extern "C" int __cdecl atexit(void(__cdecl*)(void));
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" extern int DAT_1431df1d0;  // static guard
extern "C" extern float DAT_14331c458[3];
extern "C" extern float DAT_1431df1d8[3];  // best point
extern "C" extern void* DAT_1431df1e8;  // best hit
extern "C" extern int DAT_1431df1f0;  // recursion depth
extern "C" extern unsigned DAT_14207bb40;  // best distance (float bits)
extern "C" extern char DAT_1431df1b8[];  // visited list {head, tail, count}
namespace {
struct SpinLock {
    unsigned long owner;
    long count;
};
struct Guard {
    SpinLock* lock;
    __forceinline Guard(SpinLock* l) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~Guard() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
struct QNode;
struct OptGuard {
    QNode* node;
    __forceinline OptGuard(QNode* n);
    __forceinline ~OptGuard();
};
struct OptGuardX {
    SpinLock* lock;
    __forceinline ~OptGuardX() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
struct Visited {
    Visited* next;
    Visited* prev;
    void* node;
};
struct VisitedList {
    Visited* head;
    Visited* tail;
    int count;
};
struct Child {
    char pad[0x20];
    void** vtbl;                        // +0x20 secondary base
    volatile long rc;                   // +0x28
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ScrapAlloc {
    void* a;
    Child** data;
    unsigned cap;
};
struct ChildArray {
    ScrapAlloc al = {nullptr, nullptr, 0};
    ArrBase base;
    __forceinline ~ChildArray() {
        if (al.data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
struct Visitor {
    void* from;
    void* to;
    float maxDist;
    float maxDist2;
    unsigned* bestDist;
    void* bestHit;
    float* bestPoint;
    void* cb;
    void* ctx;
    bool stop;
    ChildArray* children;
    VisitedList* visited;
};
struct TEntry {
    void* key;
    void* value;
};
struct QNode {
    char pad[0x94];
    unsigned capacity;  // +0x94
    char pad98[0x18];
    TEntry* entries;  // +0xb0
    char padb8[0x68];
    SpinLock lock;  // +0x120
};

__forceinline OptGuard::OptGuard(QNode* n) : node(n) {
    if (n) BSRecursiveLock_Lock(&n->lock, 0);
}
__forceinline OptGuard::~OptGuard() {
    if (node) {
        SpinLock* lock = &node->lock;
        _mm_lfence();
        if (lock->owner == GetCurrentThreadId()) {
            if (lock->count == 1) {
                lock->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->count, 0, 1);
            } else {
                _InterlockedDecrement(&lock->count);
            }
        }
    }
}
}
extern "C" bool TESObjectCELL_EnumReferencesCloseToPointFromInterior(QNode* node, Opaque_1402c28f0_from* from, float maxDist, Opaque_1401ba750_arg4* to, float maxDist2, Opaque_1402c28f0_cb* cb, TESObjectREFR* ctx);

// sub_1402c28f0  name: TESObjectCELL::EnumReferencesCloseToPointFromInterior  // src: FO4_PDB (order: between 1402c1230 and 1402c2e60; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1158, here 1384)
// sub_1402c28f0 -- recursive spatial query over a node hierarchy: under the node's spin
// lock, visit every occupied entry of its hash table (sub_1402d3190) with a visitor that
// tracks the closest hit (static best point/dist/hit) and collects child nodes; then
// recurse into each collected child with the remaining distance budget(s). The outermost
// call (static depth counter back to 0) frees the static visited-node list and reports
// the best hit through sub_140312810. Returns false when a callback stopped the query.
// static
bool TESObjectCELL::EnumReferencesCloseToPointFromInterior(void* node__p, void* from__p, float maxDist, void* to__p, float maxDist2, void* cb__p, TESObjectREFR* ctx) {
    SKD_FN(1402c28f0);
    QNode* node = (QNode*)node__p;
    Opaque_1402c28f0_from* from = (Opaque_1402c28f0_from*)from__p;
    Opaque_1401ba750_arg4* to = (Opaque_1401ba750_arg4*)to__p;
    Opaque_1402c28f0_cb* cb = (Opaque_1402c28f0_cb*)cb__p;
    OptGuard outer(node);
    if (TESObjectCELL_EnumReferencesCloseToPointFromInterior_guard > _Init_thread_epoch) {
        _Init_thread_header(&TESObjectCELL_EnumReferencesCloseToPointFromInterior_guard);
        if (TESObjectCELL_EnumReferencesCloseToPointFromInterior_guard == -1) {
            atexit(dtor_141748cb0);
            _Init_thread_footer(&TESObjectCELL_EnumReferencesCloseToPointFromInterior_guard);
        }
    }
    VisitedList* visited = (VisitedList*)g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_vector;
    bool stop = false;
    const float fmax = 3.4028234e38f;  // FLT_MAX
    if (!g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_count) {
        g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float_2[0] = NiPoint3_ZERO[0];
        g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float_2[1] = NiPoint3_ZERO[1];
        g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float_2[2] = NiPoint3_ZERO[2];
        g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_ptr = nullptr;
        g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float = 0x7f7fffff;
    }
    if (node && cb) {
        ++g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_count;
        Visited* v = (Visited*)mmAlloc(0x18);
        v->node = node;
        v->next = nullptr;
        v->prev = visited->tail;
        if (visited->tail)
            visited->tail->next = v;
        else
            visited->head = v;
        visited->tail = v;
        ++visited->count;
        {
            ChildArray children;
            Visitor vis;
            vis.from = from;
            vis.to = to;
            vis.maxDist = maxDist;
            vis.maxDist2 = maxDist2;
            vis.bestDist = &g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float;
            vis.bestHit = g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_ptr;
            vis.bestPoint = g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float_2;
            vis.cb = cb;
            vis.ctx = ctx;
            vis.stop = false;
            vis.children = &children;
            vis.visited = visited;
            {
                Guard g(&node->lock);
                TEntry* it = nullptr;
                TEntry* end = nullptr;
                TEntry* stopAt = nullptr;
                if (TEntry* d = node->entries) {
                    end = d + node->capacity;
                    bool found = false;
                    it = d;
                    do {
                        if (it >= end) break;
                        if (it->value)
                            found = true;
                        else
                            ++it;
                    } while (!found);
                    if (node->entries) stopAt = node->entries + node->capacity;
                }
                for (int r = 1; it != stopAt && r == 1;) {
                    r = BuildTeleportDoorsA_call(&vis, it);
                    do {
                        ++it;
                    } while (it < end && !it->value);
                }
            }
            stop = vis.stop;
            g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_ptr = vis.bestHit;
            for (unsigned i = 0; i < children.base.size; ++i) {
                if (stop) break;
                Child* c = children.al.data[i];
                if (c) _InterlockedIncrement(&c->rc);
                if (c) {
                    float d = fmax;
                    if (maxDist != fmax) {
                        float t = maxDist - TESObjectREFR_GetDistanceFromPoint(c, from);
                        d = t < fmax ? t : fmax;
                    }
                    if (maxDist2 != fmax && maxDist2 != maxDist) {
                        float t = maxDist2 - TESObjectREFR_GetDistanceFromPoint(c, to);
                        d = t < d ? t : d;
                    }
                    Opaque_1402c28f0_x* x = (Opaque_1402c28f0_x*)TESObjectREFR_GetTeleport(c);
                    Opaque_1402c28f0_s* s = (Opaque_1402c28f0_s*)DoorTeleportData_GetTeleportPosition(x);
                    if (!TESObjectCELL_EnumReferencesCloseToPointFromInterior((QNode*)DoorTeleportData_GetTeleportCell(x), (Opaque_1402c28f0_from*)s, d, to, fmax, cb, ctx)) stop = true;
                }
                if (c) {
                    void** sub = &((Struct_1402c28f0_c*)c)->handleRef;
                    if (((_InterlockedExchangeAdd(&c->rc, -1) - 1) & 0x3ff) == 0)
                        ((void (*)(void*))(*(const NiRefObject_vtbl**)sub)->DeleteThis)(sub);
                }
            }
            --g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_count;
        }
    }
    if (!g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_count) {
        for (Visited* v = visited->head; v;) {
            Visited* next = v->next;
            v->node = nullptr;
            operator_delete_sized(v, 0x18);
            v = next;
        }
        visited->count = 0;
        visited->head = nullptr;
        visited->tail = nullptr;
        if (!stop && g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_ptr) {
            TESWorldSpace_EnumReferencesCloseToPoint(g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_ptr, g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float_2, *(float*)&g_TESObjectCELL_EnumReferencesCloseToPointFromInterior_float, to, fmax, cb, ctx);
            stop = true;
        }
    }
    return !stop;
}
