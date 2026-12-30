// name: Pathing::CollectPotentialNavmeshesNearPosition  // src: GUESS (confidence: medium) (fills scrap array with nav objects overlapping a box around position; sole caller is FindPotentialNa)
// sub_1404dbef0: collect into the scrap array a3 (data +8, cap +0x10, size +0x18) the nav objects that overlap the
// box of half-extent a2 around the position a1 (x,y): when a4 is set only the object the position resolves to
// (checked through sub_1404df180); otherwise every nav-info child of the cell(s) around it (the single world object
// if flagged, else a 3x3 grid of cells), filtered by flag bit 0x20, then the owners looked up by id and added when
// their bounds overlap. Returns true when something was found.
#include "types/BSNavmesh.h"
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/TESForm.h"

namespace {
// Struct_relRef30_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relRef30_a0 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_relRef8_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relRef8_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_TESObjectCELL_navMeshes: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TESObjectCELL_navMeshes {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_1404dbef0_ent: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404dbef0_ent {
    unsigned char _pad_0[0x22];
    unsigned short adjacentMeshCount;  // 22  src: GUESS (low) (field of BSNavmeshInfo)
};
}

namespace {
// Struct_1404dbef0_cp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dbef0_cp {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char navmesh[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404dbef0_cp) == 0x38, "Struct_1404dbef0_cp layout");
}

namespace {
// Struct_1404dbef0_v71: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dbef0_v71 {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dbef0_v71) == 0x34, "Struct_1404dbef0_v71 layout");
}

namespace {
// Struct_1404dbef0_v72: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmesh, field names from there)
struct Struct_1404dbef0_v72 {
    char* unk00;                        // 00
    int _refCount;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404dbef0_v72) == 0x10, "Struct_1404dbef0_v72 layout");
}

namespace {
// Struct_1404dbef0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dbef0_n {
    unsigned char _pad_0[0x8];
    char* cell;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dbef0_n) == 0x18, "Struct_1404dbef0_n layout");
}

namespace {
// Struct_1404dbef0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dbef0_val {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1404dbef0_val) == 0x14, "Struct_1404dbef0_val layout");
}

// Opaque_1404dbef0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dbef0_r;

// Opaque_1404dbef0_tmp1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dbef0_tmp1;

// Opaque_1404dbef0_tmp2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dbef0_tmp2;

namespace {
// Struct_1404dbef0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dbef0_item {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404dbef0_item) == 0x18, "Struct_1404dbef0_item layout");
}

namespace {
// Struct_1404dbef0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dbef0_slot {
    void* slotObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404dbef0_slot) == 0x8, "Struct_1404dbef0_slot layout");
}

namespace {
// Struct_1404dbef0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dbef0_d {
    unsigned char _pad_0[0x18];
    void* adjacentMeshes;  // 18  src: GUESS (low) (field of BSNavmeshInfo)
    unsigned char _pad_20[0x2];
    unsigned short adjacentMeshCount;  // 22  src: GUESS (low) (field of BSNavmeshInfo)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404dbef0_d) == 0x28, "Struct_1404dbef0_d layout");
}

namespace {
// Struct_1404dbef0_scrap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dbef0_scrap {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404dbef0_scrap) == 0x20, "Struct_1404dbef0_scrap layout");
}

struct IAllocatorFunctor;
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" TESObjectCELL* PathingCell_GetCell(char* self);  // 1404e0340
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" bool BSPathingLocation_GetNavMesh(char* self, void** pp);  // 1411b6e50
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" char* BSNavmesh_QParentCell(char* a);  // 1411dee90
extern "C" unsigned BSScrapArray_Insert_df180(char* self, void** src);  // 1404df180
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(unsigned* size, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned TESObjectCELL_GetDataXandY(char* a, int* outX, int* outY);  // 1402bc660
extern "C" bool BSPathing_DoAABBsOverlap(void* self, float* mn, float* mx, float* boxBMin, float* boxBMax);  // 1411bc2c0
extern "C" TESWorldSpace* TESObjectCELL_GetWorldSpace(TESObjectCELL* self);  // 140294230
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(char* a);  // 1402bcd60
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" bool BSNavmesh_GetBounds(char* self, float* outMin, float* outMax);  // 1411e22c0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* sizep);  // 140ce0ca0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned DAT_1431df4d0[];
extern "C" void* DAT_1431ec8d8;
extern "C" char* DAT_1431ecc58;
extern "C" __declspec(thread) char tls_saveLoad;

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
struct ScrapArr {
    void* heap;
    char** buf;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~ReadLockGuard() { BSReadWriteLock_UnlockForRead(lock); }
};
__forceinline void relRef30(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_relRef30_a0*)p)->unk30[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
__forceinline void relRef8(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_relRef8_a0*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1404dbef0(float* pos /* src: GUESS (medium) */, float halfExtent /* src: GUESS (medium) */,
                              Struct_1404dbef0_scrap* scrap /* src: GUESS (medium) */, char findOne /* src: GUESS (medium) */) {
    TESObjectCELL* world = PathingCell_GetCell(*(char**)BSPathingLocation_GetCell((char*)pos));
    if (!world)
        return false;

    float qmin[4];
    float qmax[4];
    float x = pos[0];
    float y = pos[1];
    qmin[0] = x - halfExtent;
    qmin[1] = y - halfExtent;
    *(unsigned*)&qmin[2] = 0xFF7FFFFFu;
    qmax[0] = x + halfExtent;
    qmax[1] = y + halfExtent;
    *(unsigned*)&qmax[2] = 0x7F7FFFFFu;

    bool found;
    if (findOne) {
        Struct_1404dbef0_v72* navMesh = 0;
        found = BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)pos) && BSPathingLocation_GetNavMesh((char*)pos, (void**)&navMesh) && BSNavmesh_QNavmeshInfo((char*)navMesh) &&
                BSScrapArray_Insert_df180((char*)scrap, (void**)&navMesh) != 0xFFFFFFFFu;
        if (navMesh && _InterlockedDecrement((volatile long*)&navMesh->_refCount) == 0)
            ((PolymorphicObject*)((char*)navMesh))->DeletingDtor(1);
    } else {
        ScrapArr arr;
        arr.heap = 0;
        arr.buf = 0;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        {
            AllocFunctor f;
            f.vtbl = vtbl_1417efb40;
            f.arr = &arr;
            BSTArrayBase_InitialReserve(&arr.size, &f, 0x19, 8);
            f.vtbl = vtbl_1417e1408;
        }
        if (*(char*)&world->cellFlags & 1) {
            TESObjectCELL* w = PathingCell_GetCell(*(char**)BSPathingLocation_GetCell((char*)pos));
            AllocFunctor f;
            f.vtbl = vtbl_1417efb40;
            f.arr = &arr;
            unsigned at = BSTArrayBase_AddUninitialized(&arr.size, (IAllocatorFunctor*)&f, arr.cap, 8);
            arr.buf[at] = (char*)w;
        } else {
            int cx, cy;
            TESObjectCELL_GetDataXandY((char*)world, &cx, &cy);
            for (int gx = cx - 1; gx < cx + 2; ++gx) {
                for (int gy = cy - 1; gy < cy + 2; ++gy) {
                    float bmin[4];
                    float bmax[4];
                    bmin[0] = gx << 12;
                    bmin[1] = gy << 12;
                    *(unsigned*)&bmin[2] = 0xFF7FFFFFu;
                    bmax[0] = 4096.0f + bmin[0];
                    bmax[1] = 4096.0f + bmin[1];
                    *(unsigned*)&bmax[2] = 0x7F7FFFFFu;
                    if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, bmin, bmax, qmin, qmax)) {
                        TESWorldSpace* cells = TESObjectCELL_GetWorldSpace(world);
                        unsigned key = ((unsigned)((int)(short)gx) << 16) | (unsigned short)gy;
                        Struct_1404dbef0_val* val = 0;
                        {
                            ReadLockGuard g(CellMapLock);
                            unsigned h;
                            BSCRC32_CRC_4Bytes(&h, key);
                            char* buckets = (char*)cells->cellMap.entries;
                            if (buckets) {
                                Struct_1404dbef0_n* n = &((Struct_1404dbef0_n*)buckets)[((unsigned long long)(cells->cellMap.capacity - 1) & h)];
                                bool end = n->next == 0;
                                while (!end) {
                                    if (*(unsigned*)n == key) {
                                        val = (Struct_1404dbef0_val*)n->cell;
                                        break;
                                    }
                                    n = (Struct_1404dbef0_n*)n->next;
                                    end = (char*)n == (char*)cells->cellMap.sentinel;
                                }
                            }
                        }
                        if (val && !((val->formFlags >> 3) & 1) && tls_saveLoad == 0)
                            val = 0;
                        AllocFunctor f;
                        f.vtbl = vtbl_1417efb40;
                        f.arr = &arr;
                        unsigned at = BSTArrayBase_AddUninitialized(&arr.size, (IAllocatorFunctor*)&f, arr.cap, 8);
                        f.vtbl = vtbl_1417e1408;
                        arr.buf[at] = (char*)val;
                    }
                }
            }
        }

        found = arr.size != 0;
        if (arr.size) {
            for (unsigned i = 0; i < arr.size; ++i) {
                char* ent = arr.buf[i];
                if (!ent)
                    continue;
                if (!TESObjectCELL_GetNavMeshArray(ent))
                    continue;
                unsigned j = 0;
                if (!(((Struct_TESObjectCELL_navMeshes*)(TESObjectCELL_GetNavMeshArray(ent)))->unk10))
                    continue;
                do {
                    Opaque_1404dbef0_tmp1* tmp1;
                    Struct_1404dbef0_item* item = (Struct_1404dbef0_item*)*(char**)NavMeshArray_GetNavMeshByIndex((char*)TESObjectCELL_GetNavMeshArray(ent), (void**)&tmp1, j);
                    bool keep = !((item->formFlags >> 5) & 1);
                    relRef30((char*)tmp1);
                    if (keep) {
                        Opaque_1404dbef0_tmp2* tmp2;
                        Struct_1404dbef0_slot* slot = (Struct_1404dbef0_slot*)NavMeshArray_GetNavMeshByIndex((char*)TESObjectCELL_GetNavMeshArray(ent), (void**)&tmp2, j);
                        Struct_1404dbef0_v71* slotObject = (Struct_1404dbef0_v71*)slot->slotObject;
                        if (slotObject)
                            _InterlockedIncrement((volatile long*)&slotObject->refCount);
                        AllocFunctor f;
                        f.vtbl = vtbl_1417efb40;
                        f.arr = scrap;
                        unsigned at = BSTArrayBase_AddUninitialized(&scrap->count, (IAllocatorFunctor*)&f,
                                                                    scrap->capacity, 8);
                        f.vtbl = vtbl_1417e1408;
                        if (at != 0xFFFFFFFFu) {
                            Struct_1404dbef0_cp* cp = (Struct_1404dbef0_cp*)slotObject;
                            if (cp)
                                _InterlockedIncrement((volatile long*)&cp->refCount);
                            char* stored = cp ? (char*)&cp->navmesh : 0;
                            ((char**)scrap->entries)[at] = stored;
                            if (cp) {
                                _InterlockedIncrement((volatile long*)&cp->refCount);
                                if (_InterlockedExchangeAdd((volatile long*)&cp->refCount, -1) == 1)
                                    ((PolymorphicObject*)((char*)cp))->DeletingDtor(1);
                            }
                        }
                        relRef30((char*)slotObject);
                        relRef30((char*)tmp2);
                    }
                    ++j;
                } while (j < ((Struct_TESObjectCELL_navMeshes*)(TESObjectCELL_GetNavMeshArray(ent)))->unk10);
            }
        }
        if (arr.buf) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }

    if (!found || !scrap->count)
        return false;

    unsigned idx = 0;
    do {
        char* ent = ((char**)scrap->entries)[idx];
        if (ent)
            _InterlockedIncrement((volatile long*)&((TESForm*)ent)->sourceFiles.array);
        unsigned short n = ((Struct_1404dbef0_ent*)(BSNavmesh_QNavmeshInfo(ent)))->adjacentMeshCount;
        for (unsigned short k = 0; k < n; ++k) {
            char* mgr = BSNavmeshInfoMap_pInstance;
            Struct_1404dbef0_d* d = (Struct_1404dbef0_d*)BSNavmesh_QNavmeshInfo(ent);
            unsigned id = 0;
            if (d->adjacentMeshes && k < d->adjacentMeshCount)
                id = ((unsigned int*)d->adjacentMeshes)[k];
            Opaque_1404dbef0_r* r = (Opaque_1404dbef0_r*)((char*(__fastcall*)(char*, unsigned))(*(const NavMeshFinder_vtbl**)mgr)->FindById)(mgr, id);  // class: GUESS (confidence: low) (placeholder: class not known)
            if (!r)
                continue;
            char* navMeshObject = 0;
            if (BSNavmeshInfo_GetNavMesh((char*)r, &navMeshObject)) {
                unsigned cnt = scrap->count;
                bool already = false;
                if (cnt) {
                    unsigned at = 0xFFFFFFFFu;
                    unsigned m = 0;
                    unsigned long long off = 0;
                    while (at == 0xFFFFFFFFu) {
                        if (*(char**)((char*)scrap->entries + off) == navMeshObject)
                            at = m;
                        ++m;
                        off += 8;
                        if (m >= cnt)
                            break;
                    }
                    already = at != 0xFFFFFFFFu;
                }
                if (!already) {
                    TESObjectCELL* p = PathingCell_GetCell(*(char**)BSNavmesh_QParentCell(navMeshObject));
                    if (p) {
                        bool ok;
                        if (*(char*)&world->cellFlags & 1) {
                            ok = ((char*)p) == (char*)world;
                        } else {
                            char* wl = 0;
                            if (!(*(char*)&p->cellFlags & 1))
                                wl = (char*)p->worldSpace;
                            ok = (char*)TESObjectCELL_GetWorldSpace(world) == wl;
                        }
                        if (ok) {
                            float emin[4] = {0, 0, 0, 0};
                            float emax[4] = {0, 0, 0, 0};
                            if (BSNavmesh_GetBounds(navMeshObject, emin, emax)) {
                                if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, emin, emax, qmin, qmax)) {
                                    AllocFunctor f;
                                    f.vtbl = vtbl_1417efb40;
                                    f.arr = scrap;
                                    unsigned at = BSTArrayBase_AddUninitialized(&scrap->count, (IAllocatorFunctor*)&f,
                                                                                scrap->capacity, 8);
                                    f.vtbl = vtbl_1417e1408;
                                    if (at != 0xFFFFFFFFu) {
                                        ((char**)scrap->entries)[at] = navMeshObject;
                                        if (navMeshObject)
                                            _InterlockedIncrement((volatile long*)&((BSNavmesh*)navMeshObject)->_refCount);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            relRef8(navMeshObject);
        }
        relRef8(ent);
        ++idx;
    } while (idx < scrap->count);
    return true;
}
