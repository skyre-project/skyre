// NavMeshSearchFitSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchFitSphere.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NavMeshSearchFitSphere.cpp.
#include "types/NavMeshSearchFitSphere.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
namespace {
// Struct_1404eaa20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eaa20_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1404eaa20_data_el) == 0x20, "Struct_1404eaa20_data_el layout");
}
// Opaque_1404eaa20_outLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eaa20_outLoc;
// Opaque_1404eaa20_user: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eaa20_user;
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void*);  // 1411b70b0
extern "C" bool BSPathingLocation_GetNavMeshAndTriangle_b6f20(void*, void*, unsigned short*);  // 1411b6f20
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, unsigned long long);  // 140ce25f0
extern "C" void* PageChainAllocator_AllocElement(void*);  // 1404ecd40
extern "C" void BSTScatterTable_u64_u64_insert_or_assign_eb7d0(void*, unsigned long long*, void*, void*);  // 1404eb7d0
extern "C" void PathNodeList_InsertSorted(void*, void*);  // 1404ebfb0
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void* BSTaskletManager_QInstance();  // 140ec3870
extern "C" bool AStarSearch_BSFastNavmeshTriLocation_void_3_BuildPathStep(void*);  // 1404ec7e0
extern "C" void sub_1404eb4a0(void*, void*, void*, void*);
extern "C" void BSPathingLocation_ctor(void*, void*);  // 1411b66b0
extern "C" void BSPathingLocation_assign(void*, void*);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" extern char DAT_1417e16e8[];
extern "C" extern float DAT_1420b32d0;
namespace {
struct Mesh {
    void** vtbl;
    volatile long rc;
};
struct MeshPtr {
    Mesh* p;
    __forceinline ~MeshPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Pt {
    float x, y, z;
};
struct SNode {
    float cost;
    int state;
    Mesh* mesh;
    unsigned short tri;
    char pad12[6];
    Pt pos;
    char pad24[0xc];
    unsigned long long key;  // +0x30
    void* q38;
    SNode** prevLink;                   // +0x40
    SNode* next;                        // +0x48
};
struct MapEntry {
    unsigned long long key;
    SNode* value;
    MapEntry* next;
};
template <unsigned Elem>
struct LocalArr {
    Struct_1404eaa20_data_el* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline LocalArr() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LocalArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct LocTmp {
    alignas(8) char b[0x30];  // 0x30 navmesh location: ctor sub_1411b66b0 writes to +0x2c
    __forceinline LocTmp(void* src) { BSPathingLocation_ctor(this, src); }
    __forceinline ~LocTmp() { BSPathingLocation_dtor_b6ab0(this); }
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct Search {
    void* vtbl;
    char pool[0x40];                    // +0x08
    char map[0x4];                      // +0x48
    unsigned mapCap;                    // +0x4c
    char pad50[8];
    MapEntry* mapSentinel;  // +0x58
    char pad60[8];
    MapEntry* mapEntries;               // +0x68
    float openRadius;                   // +0x70
    char pad74[4];
    SNode* buckets[20];                 // +0x78
    SNode* current;                     // +0x118
    SNode* best;                        // +0x120
    SNode* start;                       // +0x128
    char pad130[0x28];
    bool threaded;  // +0x158
    char pad159[7];
    Pt center;                          // +0x160
    float radius;                       // +0x16c
    float maxDist;                      // +0x170
    char pad174[4];
    struct {
        Mesh** data;
        unsigned cap;
        unsigned pad;
        unsigned size;
    } meshes;                           // +0x178
    void* user;                         // +0x190
    bool flagA;                         // +0x198
    bool flagB;                         // +0x199
};
}

// sub_1404eaa20  name: NavMeshSearchFitSphere::FindClosestLocationForSphere  // src: FO4_PDB (NavMeshSearchFitSphere::FindClosestLocationForSphere, grow rv6 G3)
// sub_1404eaa20 -- NavMeshSearchFitSphere::Search(location, radius, maxDist, outLoc, ...):
// record the query, resolve the start triangle, seed the A* open set with the start node
// (reusing/unlinking an existing node from the node map), pop the best bucket, run the
// search steps (yielding with Sleep(1) every 50 steps when running on a worker thread),
// and on success write the final location of the reconstructed path to *outLoc.
bool NavMeshSearchFitSphere::FindClosestLocationForSphere(void* loc__p, float radius, float maxDist, void* outLoc__p, void* user__p, bool flagA, bool flagB) {
    SKD_FN(1404eaa20);
    Search* self = (Search*)this;
    Pt* loc = (Pt*)loc__p;
    Opaque_1404eaa20_outLoc* outLoc = (Opaque_1404eaa20_outLoc*)outLoc__p;
    Opaque_1404eaa20_user* user = (Opaque_1404eaa20_user*)user__p;
    bool found = false;
    self->center.x = loc->x;
    self->center.y = loc->y;
    self->center.z = loc->z;
    self->radius = radius;
    if (flagB) maxDist = fDragonRiderLandingZoneClearRadius;
    self->maxDist = maxDist;
    self->user = user;
    self->flagA = flagA;
    self->flagB = flagB;
    if (!BSPathingLocation_ResolveNavMeshInfo_b70b0(loc)) return false;
    MeshPtr mesh;
    mesh.p = nullptr;
    unsigned short tri;
    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20(loc, &mesh, &tri)) {
        {
            Functor f = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &self->meshes};
            unsigned i = BSTArrayBase_AddUninitialized(&self->meshes.size, &f, self->meshes.cap, 8);
            if (i != 0xffffffff) {
                self->meshes.data[i] = mesh.p;
                if (mesh.p) _InterlockedIncrement(&mesh.p->rc);
            }
        }
        Mesh* m = mesh.p;
        unsigned short t = tri;
        Pt pos = self->center;
        unsigned long long key = (unsigned long long)(((unsigned int (*)(void*))(*(const BSNavmesh_vtbl**)m)->QNavmeshID)(m) << 16) | t;  // class: RECORDED (receiver seen in the original game)
        unsigned h;
        BSCRC32_CRC_8Bytes(&h, key);
        SNode* node;
        int st;
        MapEntry* e = nullptr;
        if (self->mapEntries) {
            e = &self->mapEntries[(self->mapCap - 1) & h];
            while (e->next) {
                if (e->key == key) goto hit;
                e = e->next;
            }
        }
        node = (SNode*)PageChainAllocator_AllocElement(self->pool);
        node->cost = 0;
        node->mesh = m;
        node->tri = t;
        node->pos = pos;
        node->q38 = nullptr;
        node->prevLink = nullptr;
        node->next = nullptr;
        node->key = key;
        BSTScatterTable_u64_u64_insert_or_assign_eb7d0(self->map, &key, &node, &flagB);
        st = 0;
        goto dispatch;
    hit:
        node = e->value;
        if (node->cost > 0.0f) {
            if (node->prevLink) *node->prevLink = node->next;
            if (node->next) node->next->prevLink = node->prevLink;
            node->prevLink = nullptr;
            node->next = nullptr;
            *(int*)&node->cost = 0;
            st = 1;
        } else {
            st = 2;
        }
    dispatch:
        if (st == 0) {
            node->state = 0;
            PathNodeList_InsertSorted(&self->openRadius, node);
        } else if (st != 1) {
            node = nullptr;
        }
        if (!self->start) self->start = node;
        self->openRadius = self->radius;
        LocalArr<0x20> steps;
        LocalArr<8> extra;
        BSWin32TaskletManager* mgr = (BSWin32TaskletManager*)BSTaskletManager_QInstance();
        self->threaded = ((bool (*)(void*, unsigned long))(*(const BSWin32TaskletManager_vtbl**)mgr)->IsTaskletThread)(mgr, GetCurrentThreadId());
        SNode* first = nullptr;
        SNode** slot = self->buckets;
        for (unsigned b = 0; b < 20; ++b, ++slot) {
            if (SNode* n = *slot) {
                first = n;
                if (n->next) {
                    n->next->prevLink = slot;
                    *slot = (*slot)->next;
                } else {
                    *slot = nullptr;
                }
                first->prevLink = nullptr;
                first->next = nullptr;
                break;
            }
        }
        self->best = first;
        self->current = first;
        unsigned spins = 0;
        bool done;
        do {
            done = AStarSearch_BSFastNavmeshTriLocation_void_3_BuildPathStep(self);
            if (self->threaded && ++spins == 50) {
                spins = 0;
                Sleep(1);
            }
        } while (!done);
        if (self->best) {
            ::sub_1404eb4a0(self, self->best, &steps, &extra);
            LocTmp last((char*)(steps.data)[(unsigned long long)(steps.size - 1)].unk00);
            BSPathingLocation_assign(outLoc, &last);
            found = true;
        }
    }
    return found;
}
