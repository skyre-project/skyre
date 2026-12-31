// NavMeshInfoMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshInfoMap.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NavMeshInfoMap.cpp.
#include "mem_context.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/NavMesh.h"
#include "types/Struct_1407b5a30.h"
#include "types/Struct_1404c5d80.h"
#include "types/NiRefObject.h"
#include "types/PathingDoor.h"
#include "types/NavMeshInfoMap.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1404c5d80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c5d80_ref {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5d80_ref) == 0x28, "Struct_1404c5d80_ref layout");
}
namespace {
// Struct_1404c5d80_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5d80_it {
    unsigned char _pad_0[0x8];
    char* info;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5d80_it) == 0x18, "Struct_1404c5d80_it layout");
}
namespace {
// Struct_1404c5d80_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5d80_unk38 {
    unsigned char _pad_0[0x14];
    unsigned int cellCoords;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5d80_unk38) == 0x18, "Struct_1404c5d80_unk38 layout");
}
namespace {
// Struct_1404c5d80_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5d80_nav {
    unsigned char _pad_0[0x28];
    unsigned char bsNavmesh[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5d80_nav) == 0x30, "Struct_1404c5d80_nav layout");
}
namespace {
// Struct_1404c5d80_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5d80_data {
    unsigned char _pad_0[0x4];
    unsigned char portals[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404c5d80_data) == 0x8, "Struct_1404c5d80_data layout");
}
namespace {
// Struct_1404c5d80_nav1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c5d80_nav1 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5d80_nav1) == 0x14, "Struct_1404c5d80_nav1 layout");
}
// Opaque_1404c5d80_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c5d80_form;
// Opaque_1404c5d80_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c5d80_val;
namespace {
// Struct_1404c5d80_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c5d80_e {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* navmeshInfo;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5d80_e) == 0x18, "Struct_1404c5d80_e layout");
}
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" char DAT_1431ecc58[];
extern "C" void BSTArrayBase_ctor(unsigned* size);
extern "C" char BSTArrayBase_InitialReserve(unsigned* size, void* functor, unsigned n, unsigned elem);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elem);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);
extern "C" char* PathingCell_GetParentSpace(char* self);
extern "C" TESForm* PathingCell_GetWorldSpace(char* s);
extern "C" void NavMesh_FixPortalsFromNavMeshDeletion_bb920(void* info);
extern "C" void BSNavmeshInfo_RemoveAdjacentMeshByIndex(Struct_1404c5d80* self, unsigned short i);
extern "C" bool BSNavmesh_HasPortalTriangles(char* self, void* form);
extern "C" bool sub_1411ebc10(const char* p);
extern "C" void BSNavmesh_DeleteExtraEdgeInfo(char* self, unsigned short i);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
extern "C" unsigned* TESObjectREFR_GetTeleport(char* ref);
extern "C" char* sub_1411e01e0(char* self, unsigned short i);
extern "C" void NavMeshInfo_CreateFromNavMesh(char* info, NavMesh* nav);
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);
extern "C" bool BSTHashMap_Pop_c8110(clib::BSTScatterTable* map, unsigned* key, unsigned long long* out);
extern "C" void sub_1404c28a0(char* info);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
// 1415a743c
namespace {
struct ScrapArr {  // BSScrapArray<void*>: {allocator, data, capacity, size}
    void* alloc;
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};
static __forceinline void Init(ScrapArr* a, unsigned n) {
    a->alloc = 0;
    a->data = 0;
    a->cap = 0;
    BSTArrayBase_ctor(&a->size);
    a->size = 0;
    Functor f;
    f.vt = vtbl_1417efb40;
    f.arr = a;
    BSTArrayBase_InitialReserve(&a->size, &f, n, 8);
    f.vt = vtbl_1417e1408;
}
static __forceinline void Push(ScrapArr* a, void* v) {
    Functor f;
    f.vt = vtbl_1417efb40;
    f.arr = a;
    unsigned i = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, 8);
    f.vt = vtbl_1417e1408;
    if (i != 0xffffffffu)
        a->data[i] = v;
}
static __forceinline void Done(ScrapArr* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}
static __forceinline void NiRelease(char* o, int off) {
    if (_InterlockedExchangeAdd((volatile long*)(o + off), -1) == 1)
        (**(void (***)(char*, int))o)(o, 1);
}
static __forceinline char* LookupForm(unsigned id) {
    char* l = *(char**)BSNavmeshInfoMap_pInstance;
    return (char*)((BSNavmeshInfoMap*)l)->GetNavmeshInfo(id);
}
static __forceinline unsigned LinkedId(char* info, unsigned short i) {
    char* ids = *(char**)(info + 0x18);
    return (ids && i < *(unsigned short*)(info + 0x22)) ? *(unsigned*)(ids + (unsigned long long)i * 4) : 0;
}
}

// sub_1404c5d80  name: NavMeshInfoMap::CheckMap  // src: FO4_PDB (order: between 1404c5510 and 1404c6ac0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2982, here 3055)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404c5d80 -- (NavMeshInfoMap* self), alloc tag 0x4d. For every map value `info` (entries +0xa8, capacity +0x8c):
// no parent data (sub_1404e0230(info+0x38)) -> remove; no navmesh (+0x28) -> sub_1404bb920(info) + remove; the
// navmesh (+0x28 - 0x28, refcounted at +0x30) flagged 0x20 -> remove (and keep validating). The linked ids (+0x18,
// count +0x22) that the owner's form lookup (+0x20 vfunc +0x10) rejects are removed (sub_1411eabd0). The navmeshes
// of the 3x3 neighbour cells (sub_1404c6b60) are collected; the info is "dirty" when a linked id is missing from the
// navmesh's own list (sub_1411e0a80), when an edge-door of the navmesh (+0x68, 12-byte records, count +0x78) has no
// form (removed, sub_1411df120) or points at a navmesh not linked here but present in a neighbour cell, or when the
// door references (+0x10, count +0x20) and the navmesh's door table (sub_1411e01e0, count +0x90) do not match each
// other through vfunc +0x80 (vfunc +0x88 builds a 0x104-char name for the mismatch); dirty -> sub_1404c2bd0. Removed
// infos: erase by id (sub_1404c8110), notify (sub_1404c6f30 when +0xbc != +0xc0), vfunc +0x120(self, true), then
// destroy (sub_1404c28a0 + sized delete 0x48).
void NavMeshInfoMap::CheckMap() {
    SKD_FN(1404c5d80);
    unsigned flags = 0;  // retail rbp+0x2d0: live NiPointer temporaries
    unsigned oldTag = tls_memContext;
    tls_memContext = MC_NM_METADATA;
    ScrapArr dead;
    Init(&dead, 0x20);
    Struct_1404c5d80_it* it = 0;
    char* end = 0;
    char* ents = ((char*)this->infoMap.entries);
    if (ents) {
        end = ents + (unsigned long long)this->infoMap.capacity * 0x18;
        bool hit = false;
        it = (Struct_1404c5d80_it*)ents;
        while (!((char*)it >= end)) {
            if (it->next)
                hit = true;
            else
                ++it;
            if (hit)
                break;
        }
    }
    Struct_1404c5d80* info = 0;
    for (;;) {
        char* entryBase = ((char*)this->infoMap.entries);
        char* stop = entryBase ? entryBase + (unsigned long long)this->infoMap.capacity * 0x18 : 0;
        if ((char*)it == stop)
            break;
        if (it)
            info = (Struct_1404c5d80*)it->info;
        do
            ++it;
        while ((char*)it < end && !it->next);
        if (!PathingCell_GetParentSpace((char*)info->pathingCell)) {
            Push(&dead, info);
            continue;
        }
        char* nm = (char*)info->navMesh;
        if (!nm) {
            NavMesh_FixPortalsFromNavMeshDeletion_bb920(info);
            Push(&dead, info);
            continue;
        }
        Struct_1404c5d80_nav1* nav1 = 0;  // retail rsp+0x50
        if (nm - 0x28) {
            _InterlockedIncrement((volatile long*)(nm - 0x28 + 0x30));
            nav1 = (Struct_1404c5d80_nav1*)(nm - 0x28);
            nm = (char*)info->navMesh;
        }
        if (!nm) {
            Push(&dead, info);
            if (nav1)
                NiRelease((char*)nav1, 0x30);
            continue;
        }
        if ((nav1->formFlags >> 5) & 1)
            Push(&dead, info);
        for (unsigned short b = 0; b < info->adjacentMeshCount;) {
            char* ids = (char*)info->adjacentMeshesA;
            unsigned id;
            if (ids && b < info->adjacentMeshCount && (id = *(unsigned*)(ids + (unsigned long long)b * 4)) != 0 &&
                static_cast<BSNavmeshInfoMap&>(*this).GetNavmeshInfo(id))
                ++b;
            else
                BSNavmeshInfo_RemoveAdjacentMeshByIndex(info, b);
        }
        ScrapArr near;
        Init(&near, 0x40);
        if (PathingCell_GetWorldSpace((char*)info->pathingCell)) {
            unsigned c = ((Struct_1404c5d80_unk38*)info->pathingCell)->cellCoords;
            int cy = (short)(c >> 16);
            int cx = (short)c;
            for (int y = cy - 1; y <= cy + 1; ++y) {
                for (int x = cx - 1; x <= cx + 1; ++x) {
                    if (y == cy && x == cx)
                        continue;
                    unsigned key = ((unsigned)(int)(short)y << 16) | (unsigned short)x;
                    Struct_1407b5a30* arr = this->GetCkNavMeshInfo((TESWorldSpace*)PathingCell_GetWorldSpace((char*)info->pathingCell), key);
                    if (arr) {
                        for (unsigned k = 0; k < arr->unk10; ++k) {
                            void** d = (void**)arr->unk00;
                            Functor f;
                            f.vt = vtbl_1417efb40;
                            f.arr = &near;
                            unsigned i = BSTArrayBase_AddUninitialized(&near.size, &f, near.cap, 8);
                            f.vt = vtbl_1417e1408;
                            if (i != 0xffffffffu)
                                near.data[i] = d[k];
                        }
                    }
                }
            }
        }
        NavMesh* nav = 0;  // retail rbp+0x2d8
        {
            char* navPtr = (char*)info->navMesh;
            NavMesh* o = (NavMesh*)(navPtr ? navPtr - 0x28 : 0);
            if (o) {
                _InterlockedIncrement((volatile long*)&o->_refCount);
                nav = o;
                navPtr = (char*)info->navMesh;
            }
            if (!navPtr)
                goto release_nav;
        }
        {
            bool dirty = false;
            {
                bool miss = false;
                for (unsigned short b = 0; b < info->adjacentMeshCount; ++b) {
                    if (miss)
                        break;
                    Opaque_1404c5d80_form* form = (Opaque_1404c5d80_form*)LookupForm(LinkedId((char*)info, b));
                    if (!form || !BSNavmesh_HasPortalTriangles((char*)((Struct_1404c5d80_nav*)nav)->bsNavmesh, form))
                        miss = true;
                }
                dirty = miss;
            }
            unsigned nd = nav->extraEdgeInfo.size;
            for (unsigned k = 0; k < nd; ++k) {
                unsigned short ki = k;
                long long ro = (long long)ki * 12;
                if (!sub_1411ebc10((char*)((Struct_1404c5d80_data*)nav->extraEdgeInfo.data)->portals + ro))
                    continue;
                unsigned* tgt = (unsigned*)LookupForm(*(unsigned*)((char*)nav->extraEdgeInfo.data + ro + 4));
                if (!tgt) {
                    BSNavmesh_DeleteExtraEdgeInfo((char*)((Struct_1404c5d80_nav*)nav)->bsNavmesh, ki);
                    nd = nav->extraEdgeInfo.size;
                    k = 0;
                    continue;
                }
                bool notLinked = true;
                unsigned short n = info->adjacentMeshCount;
                if (n) {
                    bool ne = true;
                    unsigned short b = 0;
                    unsigned v;
                    do {
                        if (!ne)
                            break;
                        v = LinkedId((char*)info, b);
                        ne = v != *tgt;
                        ++b;
                    } while (b < n);
                    if (!ne)
                        notLinked = false;
                }
                if (!notLinked)
                    continue;
                int found = -1;
                unsigned cnt = near.size;
                if (!cnt)
                    continue;
                void** p = near.data;
                for (unsigned j = 0; j < cnt; ++j, ++p) {
                    if (found != -1)
                        break;
                    if (*p == (void*)tgt)
                        found = j;
                }
                if (found != -1) {
                    dirty = true;
                    goto doors;
                }
            }
        doors:
            for (unsigned short r = 0; r < info->unk20; ++r) {
                PathingDoor* door = (PathingDoor*)((char**)info->doors)[(unsigned long long)r];
                if (door)
                    _InterlockedIncrement((volatile long*)&door->_refCount);
                unsigned htmp;
                unsigned* h = door->QDoor(&htmp);
                Struct_1404c5d80_ref* ref = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, (char**)&ref);
                if (!ref) {
                    dirty = true;
                } else {
                    unsigned* xd = TESObjectREFR_GetTeleport((char*)ref);
                    if (!xd || !*xd) {
                        dirty = true;
                    } else {
                        bool ok = false;
                        for (unsigned short t = 0; t < nav->doorPortals.size; ++t) {
                            if (ok)
                                break;
                            char** slot = (char**)sub_1411e01e0((char*)((Struct_1404c5d80_nav*)nav)->bsNavmesh, t);
                            if (!slot || !*slot) {
                                ok = false;
                            } else {
                                char* tmp = (char*)door;
                                if (door)
                                    _InterlockedIncrement((volatile long*)&door->_refCount);
                                flags |= 1;
                                ok = (*(bool (**)(char*, char**))(**(char***)slot + 0x80))(*slot, &tmp);
                                if (flags & 1) {
                                    flags &= ~1u;
                                    if (tmp)
                                        NiRelease(tmp, 8);
                                }
                            }
                        }
                        if (!ok) {
                            char name[0x104];
                            ((void (*)(char*, char*, int))(*(PathingDoor_vtbl**)(door))->PrintDebugText)((char*)door, name, 0x104);
                            dirty = true;
                        }
                    }
                }
                if (ref) {
                    NiRefObject* s = (NiRefObject*)&ref->refObject;
                    if (((_InterlockedExchangeAdd((volatile long*)&s->_refCount, -1) - 1) & 0x3FF) == 0)
                        s->DeleteThis();
                }
                if (door)
                    NiRelease((char*)door, 8);
            }
            for (unsigned short t = 0; t < nav->doorPortals.size; ++t) {
                char** slot = (char**)sub_1411e01e0((char*)((Struct_1404c5d80_nav*)nav)->bsNavmesh, t);
                if (!slot || !*slot)
                    continue;
                bool ok = false;
                for (unsigned short r = 0; r < info->unk20; ++r) {
                    if (ok)
                        break;
                    char** doors = (char**)info->doors;
                    if (!doors[r]) {
                        ok = false;
                    } else {
                        char* tmp = *slot;
                        if (tmp)
                            _InterlockedIncrement((volatile long*)(tmp + 8));
                        flags |= 2;
                        char* dr = ((char**)info->doors)[r];
                        ok = (*(bool (**)(char*, char**))(*(char**)dr + 0x80))(dr, &tmp);
                        if (flags & 2) {
                            flags &= ~2u;
                            if (tmp)
                                NiRelease(tmp, 8);
                        }
                    }
                }
                if (!ok) {
                    char name[0x104];
                    (*(void (**)(char*, char*, int))(**(char***)slot + 0x88))(*slot, name, 0x104);
                    dirty = true;
                }
            }
            if (dirty)
                NavMeshInfo_CreateFromNavMesh((char*)info, nav);
        }
    release_nav:
        if (nav)
            NiRelease((char*)nav, 0x30);
        Done(&near);
        NiRelease((char*)nav1, 0x30);
    }
    for (unsigned k = 0; k < dead.size; ++k) {
        unsigned key = *(unsigned*)dead.data[k];
        {
            AutoMemContext tag(MC_NM_METADATA);
            char* lock = (char*)&this->mapLock;
            BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
            unsigned hash;
            BSCRC32_CRC_4Bytes(&hash, key);
            char* ents2 = ((char*)this->infoMap.entries);
            if (ents2) {
                Struct_1404c5d80_e* e = (Struct_1404c5d80_e*)(ents2 + (unsigned long long)((this->infoMap.capacity - 1) & hash) * 0x18);
                if (e->next) {
                    for (;;) {
                        if (e->key == key) {
                            Opaque_1404c5d80_val* val = (Opaque_1404c5d80_val*)e->navmeshInfo;
                            u64 out = 0;
                            BSTHashMap_Pop_c8110(&this->infoMap, &key, &out);
                            if (this->ckNavMeshInfoMap.capacity != this->ckNavMeshInfoMap.free)
                                this->RemoveNavMeshInfo((char*)val);
                            this->SetAltered(true);
                            break;
                        }
                        e = (Struct_1404c5d80_e*)e->next;
                        if ((char*)e == *(char**)((char*)this + offsetof(NavMeshInfoMap, infoMap.sentinel)))
                            break;
                    }
                }
            }
            if (lock)
                BSReadWriteLock_UnlockForWrite(lock);
        }
        char* d = (char*)dead.data[k];
        if (d) {
            sub_1404c28a0(d);
            operator_delete_sized(d, 0x48);
        }
    }
    Done(&dead);
    tls_memContext = oldTag;
}
