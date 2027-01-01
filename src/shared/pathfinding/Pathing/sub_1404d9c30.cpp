// name: Pathing::BuildLowPath  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1174, here 916)
// sub_1404d9c30 -- build a path between two navmesh locations: when both are valid, run
// the search (sub_1411c0530) into a temporary result; on success convert it into the
// output path — per traversed triangle a {hasCell, cell, info} node, and per portal
// reference a {ref, position} waypoint — and record the start/end points. If no path was
// found and fallback is allowed, use the straight-line fallback planner instead.
#include "types/PathingLockData.h"
#include "types/BSScrapNavmeshInfoPath.h"
#include "ref_release.h"
#include "types/PathingDoor.h"
#include "types/Pathing.h"
#include "types/BSPathing.h"

namespace {
// Struct_1404d9c30_tris: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d9c30_tris {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}

namespace {
// Struct_1404d9c30_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d9c30_i {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}

// Opaque_1404d9c30_tri: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d9c30_tri;
extern "C" {
bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void*);
void BSScrapNavmeshInfoPath_ctor(void*);  // search result ctor
void BSScrapNavmeshInfoPath_dtor(void*);  // search result dtor
void* PathingCell_GetWorldSpace(void*);
void* PathingCell_GetInteriorCell(void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned*, void*);
void* TESObjectREFR_GetTeleport(void*);
float* DoorTeleportData_GetTeleportPosition(void*);
void TeleportDoorSearch_ctor(void*);  // fallback planner ctor
void TeleportDoorSearch_dtor(void*);  // fallback planner dtor
bool TeleportDoorSearch_BuildNodePath(void*, void*, void*, void*, int, float, void*, int);
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
}
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Loc {
    char pad[0x10];
    void* cell;
};
struct Pt {
    float x, y, z;
};
struct Node {
    bool hasCell;
    void* cell;
    void* info;
};
struct Waypoint {
    void* ref;
    Pt pos;
};
template <class T>
struct Arr {
    T* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Path {
    Arr<Node> nodes;                    // +0x00
    Arr<Waypoint> points;               // +0x18
    Pt start;                           // +0x30
    Pt end;                             // +0x3c
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    __forceinline ~Functor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
template <class T>
__forceinline void push(Arr<T>* a, const T& v) {
    unsigned i;
    {
        Functor f(a);
        i = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, sizeof(T));
    }
    if (i != 0xffffffff) a->data[i] = v;
}
struct SearchResult {
    void* p0;
    char** tris;  // +0x08
    char pad10[0x18];
    void** portals;  // +0x28
    char pad30[8];
    unsigned portalCount;  // +0x38
    char pad3c[4];
    __forceinline SearchResult() { BSScrapNavmeshInfoPath_ctor(this); }
    __forceinline ~SearchResult() { BSScrapNavmeshInfoPath_dtor(this); }
};
struct Fallback {
    char b[0x1e0];
    __forceinline Fallback() { TeleportDoorSearch_ctor(this); }
    __forceinline ~Fallback() { TeleportDoorSearch_dtor(this); }
};
struct RefBase {
    void** vtbl;
    volatile long rc;
};
struct RefPtr {
    char* p;
    __forceinline ~RefPtr() {
        if (p) {
            RefBase* b = (RefBase*)(p + 0x20);
            refs::Release((BSHandleRefObject*)b);
        }
    }
};
__forceinline Node makeNode(void* tri) {
    Node n;
    n.cell = PathingCell_GetWorldSpace(tri);
    n.info = PathingCell_GetInteriorCell(tri);
    n.hasCell = PathingCell_GetWorldSpace(tri) != nullptr;
    return n;
}
}

extern "C" bool sub_1404d9c30(Pathing* self, Loc* from, Loc* to, Path* out, PathingLockData* actor, int flags,
                              bool allowFallback) {
    bool found = false;
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(from) && BSPathingLocation_ResolveNavMeshInfo_b70b0(to)) {
        SearchResult res;
        found = ((BSPathing*)self)->BuildNavmeshInfoPathUsingPrecomputedPaths(actor, (long long)from, (long long)from->cell, (long long)to, (long long)to->cell, (BSScrapNavmeshInfoPath*)&res, flags);
        if (found) {
            Opaque_1404d9c30_tri* tri = (Opaque_1404d9c30_tri*)((Struct_1404d9c30_tris*)res.tris[0])->unk38;
            push(&out->nodes, makeNode(tri));
            for (unsigned i = 0; i < res.portalCount; ++i) {
                PathingDoor* portal = (PathingDoor*)(res.portals[i]);
                if (!portal) continue;
                char tmp[8];
                RefPtr ref;
                ref.p = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(portal->QDoor((uint32_t*)tmp), &ref);
                float* pos = DoorTeleportData_GetTeleportPosition(TESObjectREFR_GetTeleport(ref.p));
                float x = pos[0], y = pos[1], z = pos[2];
                Arr<Waypoint>* pts = &out->points;
                unsigned k;
                {
                    Functor f(pts);
                    k = BSTArrayBase_AddUninitialized(&pts->size, &f, pts->cap, sizeof(Waypoint));
                }
                if (k != 0xffffffff) {
                    Waypoint* w = &pts->data[k];
                    w->ref = ref.p;
                    w->pos.x = x;
                    w->pos.y = y;
                    w->pos.z = z;
                }
                push(&out->nodes, makeNode(((Struct_1404d9c30_i*)(res.tris[i + 1]))->unk38));
            }
            out->start = *(Pt*)from;
            out->end = *(Pt*)to;
        }
    }
    if (!found && allowFallback) {
        Fallback fb;
        return TeleportDoorSearch_BuildNodePath(&fb, from, to, out, 0, 0.0f, actor, flags);
    }
    return found;
}
