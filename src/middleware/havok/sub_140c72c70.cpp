// name: hkVersionPatchManager::recomputePatchDependencies  // src: LE_MAP (?recomputePatchDependencies@hkVersionPatchManager@@QBE?AW4hkResult@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140c72c70 -- hkVersionPatchManager: recompute the patch dependency order.
//
// this: +0x10 class uid table, +0x18 hkArray<PatchInfo*> patches (size +0x20, cap +0x24),
// +0x28 uid -> patch index map. PatchInfo: +0 oldName, +8 newName, +0x10 oldVersion, +0x14 newVersion,
// +0x18 components (0x10: {int type; {char* name; int version}*}), +0x20 numComponents.
// Builds uid / name maps and two dependency multimaps, orders the patches with a DFS
// (sub_140c75250), permutes the patch array and rebuilds the index map. Returns 0 on success,
// 1 on a duplicate / inconsistent patch or a cycle.
//
// Reconstructed from the retail asm.
#include "types/hkVersionPatchManager.h"
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator {vtbl}

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* map);  // 140aa6680
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* map, void* alloc);  // 140aa66b0
extern "C" void hkMapBase_dtor(void* map);  // 140aa6510
extern "C" long long hkMapBase_findKey(const void* map, unsigned long long key);  // 140aa6700
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* map, unsigned long long key, unsigned long long def);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(void* map, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void* out, unsigned char unused);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(void* sm);  // 140ab55b0
extern "C" int hkCachedHashMap_getWithDefault(void* sm, const char* key, long long def);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(void* sm, const char* key, long long val);  // 140ab5b10
extern "C" unsigned long long hkVersionPatchManager_UidFromClassVersion_get(void* table, const char* name, int version);  // 140c744a0
extern "C" int isValidPatch(const void* patch);  // 140c745e0
extern "C" unsigned int hkVersionPatchManager_findLastPatchIndexForUid(void* self, unsigned long long uid, int followRenames);  // 140c73730
extern "C" int DependsOn(int from, int to, void* graph, void* visited);  // 140c74c60
extern "C" int hkSerializeMultiMap_getFirstIndex_74d10(void* mm, int key);  // 140c74d10
extern "C" int sub_140c74d20(void* mm, const char* key);
extern "C" int sub_140c74d30(void* mm, unsigned long long key);
extern "C" int hkSerializeMultiMap_insert_74f20(void* mm, int key, int* val);  // 140c74f20
extern "C" int hkSerializeMultiMap_insert_74fa0(void* mm, const char* key, int* val);  // 140c74fa0
extern "C" int hkSerializeMultiMap_insert_75020(void* mm, unsigned long long key, int* val);  // 140c75020
extern "C" void hkArray_swap(void* a, void* b);  // 140c75220
extern "C" int sub_140c75250(int i, void* order, void* graph, int k, void* out, void* patches);

namespace {

struct Map {  // hkMap: Pair{u64 key; u64 val}*, numElems, hashMod
    unsigned long long* elem;
    int num;
    int hashMod;
};

struct Val {
    int value;
    int next;
};

struct MM {  // hkSerializeMultiMap, 0x28
    Val* data;
    int size;
    int cap;
    Map index;
    int freeHead;
};

struct Arr {
    void* data;
    int size;
    int cap;
};

struct Patch {
    const char* oldName;
    const char* newName;
    int oldVersion;
    int newVersion;
    struct Comp {
        int type;
        struct Dep {
            const char* name;
            int version;
        }* data;
    }* comps;
    int numComps;
};

typedef void (*BufFreeFn)(void*, void*, int);

static __forceinline void freeBuf(void* p, int bytes) {
    ((BufFreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[0x20 / 8])(hkContainerHeapAllocator_s_alloc, p, bytes);
}

static __forceinline void mmInit(MM& m) {
    m.data = 0;
    m.size = 0;
    m.cap = 0x80000000;
    m.index.elem = 0;
    m.index.num = 0;
    m.index.hashMod = -1;
    m.freeHead = -1;
}

static __forceinline void mmFree(MM& m) {
    hkMapBase_clearAndDeallocate_a66b0(&m.index, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&m.index);
    m.size = 0;
    if (m.cap >= 0)
        freeBuf(m.data, (m.cap & 0x3fffffff) << 3);
    m.data = 0;
    m.cap = 0x80000000;
}

static __forceinline void arrFree(Arr& a, int shift) {
    a.size = 0;
    if (a.cap >= 0)
        freeBuf(a.data, (a.cap & 0x3fffffff) << shift);
    a.data = 0;
    a.cap = 0x80000000;
}

}  // namespace

extern "C" int sub_140c72c70(hkVersionPatchManager* self) {
    void* const uids = self->uidFromClassVersion;
    Map* const byUid = (Map*)&self->patchIndexFromUid;
    Arr* const patches = (Arr*)&self->patchInfos;
    int result;

    Map newUids;  // uid -> index of patches creating a class (oldVersion == -1)
    newUids.elem = 0;
    newUids.num = 0;
    newUids.hashMod = -1;
    MM producers;  // uid of the produced version -> patch index
    mmInit(producers);
    MM renames;  // old name -> patch index (class removed or renamed)
    mmInit(renames);
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(byUid);

    int i;
    for (i = 0; i < patches->size; ++i) {
        const Patch* p = ((Patch**)patches->data)[i];
        if (!isValidPatch(p)) {
            result = 1;
            goto freeFirst;
        }
        if (p->oldVersion != -1) {
            unsigned long long uid = hkVersionPatchManager_UidFromClassVersion_get(uids, p->oldName, p->oldVersion);
            if ((int)hkMapBase_findKey(byUid, uid) <= byUid->hashMod) {
                result = 1;
                goto freeFirst;
            }
            hkMapBase_insert_a6a60(byUid, hkContainerHeapAllocator_s_alloc, uid, (long long)i);
            if (p->newVersion == -1 || (p->newName && hkString_strCmp(p->oldName, p->newName)))
                hkSerializeMultiMap_insert_74fa0(&renames, p->oldName, &i);
        } else {
            unsigned long long uid = hkVersionPatchManager_UidFromClassVersion_get(uids, p->newName, p->newVersion);
            if ((int)hkMapBase_findKey(&newUids, uid) <= newUids.hashMod) {
                result = 1;
                goto freeFirst;
            }
            hkMapBase_insert_a6a60(&newUids, hkContainerHeapAllocator_s_alloc, uid, (long long)i);
        }
        if (p->newVersion != -1) {
            const char* const* name = p->newName ? &p->newName : &p->oldName;
            unsigned long long uid = hkVersionPatchManager_UidFromClassVersion_get(uids, *name, p->newVersion);
            hkSerializeMultiMap_insert_75020(&producers, uid, &i);
        }
    }

    {
        struct alignas(8) {
            void* buf;
            int size;
            int mask;
        } names;  // hkStringMap<int>: class name -> patch index
        hkCachedHashMap_ctor_b5560(&names, (unsigned char)(unsigned long long)self);
        MM deps;  // patch -> patches that must run before it
        mmInit(deps);
        MM soft;  // renamed-from edges, added only when they do not close a cycle
        mmInit(soft);

        for (i = 0; i < patches->size; ++i) {
            const Patch* p = ((Patch**)patches->data)[i];
            const char* name = p->oldName;
            int version = p->oldVersion;
            if (version == -1) {
                name = p->newName;
                version = p->newVersion;
                if (!name || version == -1) {
                    result = 1;
                    goto freeSecond;
                }
            }
            const unsigned long long uid = hkVersionPatchManager_UidFromClassVersion_get(uids, name, version);
            int self_;
            if (p->oldVersion == -1) {
                self_ = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&newUids, uid, -1);
            } else {
                self_ = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(byUid, uid, -1);
                for (int k = sub_140c74d30(&producers, uid); k != -1; k = producers.data[k].next) {
                    int v = producers.data[k].value;
                    hkSerializeMultiMap_insert_74f20(&deps, self_, &v);
                }
            }
            int selfVal = self_;
            for (int j = 0; j < p->numComps; ++j) {
                const Patch::Comp& c = p->comps[j];
                if (c.type != 7)
                    continue;
                const unsigned long long duid = hkVersionPatchManager_UidFromClassVersion_get(uids, c.data->name, c.data->version);
                const int d = (int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(byUid, duid, -1);
                if (d != -1) {
                    selfVal = self_;
                    hkSerializeMultiMap_insert_74f20(&deps, d, &selfVal);
                }
                for (int k = sub_140c74d30(&producers, duid); k != -1; k = producers.data[k].next) {
                    int v = producers.data[k].value;
                    hkSerializeMultiMap_insert_74f20(&deps, self_, &v);
                }
            }
            if (p->oldVersion == -1 && sub_140c74d20(&renames, name) != -1) {
                int k = sub_140c74d20(&renames, name);
                if (k != -1) {
                    const int found = (int)hkVersionPatchManager_findLastPatchIndexForUid(self, uid, 0);
                    if (found == -1) {
                        if (hkCachedHashMap_getWithDefault(&names, name, -1) != found) {
                            result = 1;
                            goto freeSecond;
                        }
                        hkCachedHashMap_insert_b5b10(&names, name, i);
                    }
                    MM* target = found != -1 ? &soft : &deps;
                    do {
                        int v = renames.data[k].value;
                        if (found != v)
                            hkSerializeMultiMap_insert_74f20(target, self_, &v);
                        k = renames.data[k].next;
                    } while (k != -1);
                }
            }
        }

        // soft edges in hash order, skipping those that would create a cycle
        {
            int s = 0;
            if (soft.index.hashMod >= 0) {
                for (; s <= soft.index.hashMod; ++s)
                    if (soft.index.elem[2 * s] != (unsigned long long)-1)
                        break;
            }
            for (long long it = s; (int)it <= soft.index.hashMod;) {
                const int from = (int)soft.index.elem[2 * it];
                for (int k = hkSerializeMultiMap_getFirstIndex_74d10(&soft, from); k != -1; k = soft.data[k].next) {
                    Map visited;
                    visited.elem = 0;
                    visited.num = 0;
                    visited.hashMod = -1;
                    int to = soft.data[k].value;
                    if (!DependsOn(from, to, &deps, &visited))
                        hkSerializeMultiMap_insert_74f20(&deps, from, &to);
                    hkMapBase_clearAndDeallocate_a66b0(&visited, hkContainerHeapAllocator_s_alloc);
                    hkMapBase_dtor(&visited);
                }
                int n = (int)it + 1;
                if (n <= soft.index.hashMod) {
                    for (long long c = n; soft.index.elem[2 * c] == (unsigned long long)-1;) {
                        ++n;
                        ++c;
                        if (c > (long long)soft.index.hashMod)
                            break;
                    }
                }
                it = n;
            }
        }

        {
            Arr old;
            old.data = 0;
            old.size = 0;
            old.cap = 0x80000000;
            hkArray_swap(&old, patches);  // swap: old = patches, patches = {}

            const int n = old.size;
            Arr order;
            order.data = 0;
            order.size = 0;
            order.cap = 0x80000000;
            if (n > 0)
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &order, n < 0 ? 0 : n, 4);
            for (int k = order.size; k < n; ++k)
                ((int*)order.data)[k] = -1;
            order.size = n;

            Arr out;
            out.data = 0;
            out.size = 0;
            out.cap = 0x80000000;
            int next = 0;
            for (int k = 0; k < old.size; ++k)
                next = sub_140c75250(k, &order, &deps, next, &out, &old);

            int c = patches->cap & 0x3fffffff;
            if (c < old.size) {
                c += c;
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, patches, old.size < c ? c : old.size, 8);
            }
            patches->size = old.size;
            result = 0;
            for (int k = 0; k < old.size; ++k) {
                const int o = ((int*)order.data)[k];
                if (o < 0) {
                    hkArray_swap(patches, &old);
                    result = 1;
                    goto freeArrays;
                }
                ((void**)patches->data)[o] = ((void**)old.data)[k];
            }

            hkMapBase_unsigned_long_long_unsigned_long_long_clear(byUid);
            for (int k = 0; k < patches->size; ++k) {
                const Patch* p = ((Patch**)patches->data)[k];
                if (p->oldName) {
                    unsigned long long uid = hkVersionPatchManager_UidFromClassVersion_get(self->uidFromClassVersion, p->oldName, p->oldVersion);
                    hkMapBase_insert_a6a60(byUid, hkContainerHeapAllocator_s_alloc, uid, (long long)k);
                }
            }
            result = 0;

        freeArrays:
            arrFree(out, 2);
            arrFree(order, 2);
            arrFree(old, 3);
        }

    freeSecond:
        mmFree(soft);
        mmFree(deps);
        hkCachedHashMap_dtor_b55b0(&names);
    }

freeFirst:
    mmFree(renames);
    mmFree(producers);
    hkMapBase_clearAndDeallocate_a66b0(&newUids, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&newUids);
    return result;
}
