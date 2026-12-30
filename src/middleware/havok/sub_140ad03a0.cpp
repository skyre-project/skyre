// name: hkbBehaviorGraph::collectStateMachinesRootFirstInternal  // src: FO4_PDB (order: between 140acfe90 and 140ad0d70; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2656, here 2495)
// sub_140ad03a0 -- recursive hkb behaviour-graph node walk that builds the node-index tables kept at
// *(a1+0xb0): a 0x30-byte record per generator (array +0x10, node->index map +0x30), per-event/variable
// index lists (+0x20 array, +0x40 map). a6 is the visited map (sub_140aa6700 / sub_140aa6a60), a8 the
// node -> record-index map; a7 accumulates "has 0x3000 flags" across the walk. Children come from the node's
// vfunc +0x40 (count) / +0x48 (fill a lifo-backed local array); each child recurses. For a behaviour
// graph class (DAT_14325bc70) the child walk uses the graph itself as a3; for a generator class
// (DAT_143260380) a new 0x30-byte record is appended first and the children get their slot index.
// Returns the record index for a2 (first one found in the subtree when a2 has none).
#include "types/hkMemoryAllocator.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkLifoAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_heapAlloc_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_heapAlloc_ret {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_makeSlotTable_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_makeSlotTable_rec {
    unsigned char _pad_0[0x98];
    int unk98;  // 98
};
}

namespace {
// Struct_140ad03a0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad03a0_a0_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ad03a0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad03a0_unk10 {
    unsigned char _pad_0[0x42];
    unsigned short flags;  // 42  src: GUESS (medium)
};
}

namespace {
// Struct_140ad03a0_rec_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad03a0_rec_b {
    unsigned char _pad_0[0xA0];
    char* wildcardTransitions;  // A0  src: GUESS (medium)
};
}

namespace {
// Struct_140ad03a0_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad03a0_data_el_b {
    char* node;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140ad03a0_data_el_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad03a0_data_el_3 {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140ad03a0_data_el_3) == 0x48, "Struct_140ad03a0_data_el_3 layout");
}

namespace {
// Struct_140ad03a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad03a0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140ad03a0_data_el) == 0x30, "Struct_140ad03a0_data_el layout");
}

namespace {
// Struct_140ad03a0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad03a0_data_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140ad03a0_data_el_2) == 0x48, "Struct_140ad03a0_data_el_2 layout");
}

namespace {
// Struct_140ad03a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad03a0_unk00 {
    unsigned char _pad_0[0x10];
    char* machineInfos;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char wildcardMachines[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char machineIndexMap[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char eventRecordMap[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_unk00) == 0x48, "Struct_140ad03a0_unk00 layout");
}

namespace {
// Struct_140ad03a0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad03a0_rec {
    unsigned char _pad_0[0x10];
    void* wildcardIndices;                        // 10  src: GUESS (medium)
    void* eventTransitionMap;                        // 18  src: GUESS (medium)
    void* childRecords;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_rec) == 0x28, "Struct_140ad03a0_rec layout");
}

// hkLifoAllocator in sub_140ad03a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ad03a0_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad03a0_a6 {
    unsigned char _pad_0[0x8];
    unsigned int count;                 // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_a6) == 0x10, "Struct_140ad03a0_a6 layout");
}

namespace {
struct Struct_140ad03a0_tr;
}
namespace {
// Struct_140ad03a0_gen: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad03a0_gen {
    unsigned char _pad_0[0x50];
    Struct_140ad03a0_tr* transitions;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_gen) == 0x58, "Struct_140ad03a0_gen layout");
}

namespace {
// Struct_140ad03a0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad03a0_it {
    unsigned char _pad_0[0x30];
    int eventId;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    short priority;                        // 40  src: GUESS (medium)
    unsigned short flags;               // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_it) == 0x44, "Struct_140ad03a0_it layout");
}

namespace {
// Struct_140ad03a0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad03a0_other {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_other) == 0x42, "Struct_140ad03a0_other layout");
}

namespace {
struct Struct_140ad03a0_remap;
}
namespace {
// Struct_140ad03a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad03a0_owner {
    unsigned char _pad_0[0xB8];
    Struct_140ad03a0_remap* remap;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad03a0_owner) == 0xC0, "Struct_140ad03a0_owner layout");
}

namespace {
// Struct_140ad03a0_remap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad03a0_remap {
    unsigned char _pad_0[0x10];
    void* eventIdTable;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_remap) == 0x18, "Struct_140ad03a0_remap layout");
}

namespace {
// Struct_140ad03a0_prec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad03a0_prec {
    unsigned char _pad_0[0x20];
    void* childRecords;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad03a0_prec) == 0x28, "Struct_140ad03a0_prec layout");
}

namespace {
// Struct_140ad03a0_tr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad03a0_tr {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ad03a0_tr) == 0x20, "Struct_140ad03a0_tr layout");
}

extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_143260f70[];
extern "C" char DAT_14325bc70[];
extern "C" char DAT_143260380[];

extern "C" int hkMapBase_findKey(void* map, void* key);  // 140aa6700
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* map, unsigned long long key, unsigned long long def);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(void* map, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int size);  // 140aa3430
extern "C" void sub_140ad1fc0(void* arr, void* alloc, int index, short* val);

namespace {

struct HkArr {
    void* data;
    int size;
    int cap;
};

struct LocalArr {  // hkLocalArray<16-byte>: data, size, cap, initial data, initial capacity
    char* data;
    int size;
    int cap;
    char* initData;
    int initCap;
};

struct ChildInfo {
    LocalArr* arr;
    int flags;
};

__forceinline void* tlsRouter() { return TlsGetValue(hkMemoryRouter_s_memoryRouter); }

__forceinline void* heapAlloc(int size) {
    char* r = (char*)tlsRouter();
    void* a = ((Struct_heapAlloc_ret*)r)->unk58;
    return ((void* (*)(void*, int))(*(void***)a)[1])(a, size);
}

__forceinline void* bufAlloc(int* size) {
    return ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(size);
}

__forceinline void bufFree(void* p, int size) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, size);
}

__forceinline bool full(HkArr* a) { return a->size == (a->cap & 0x3fffffff); }

// per-record int table (one slot per child of the record's node), filled with -1
__forceinline HkArr* makeSlotTable(char* rec) {
    HkArr* p = (HkArr*)heapAlloc(0x10);
    if (!p) return 0;
    int n = ((Struct_makeSlotTable_rec*)(*(char**)rec))->unk98;
    int* buf = 0;
    p->data = 0;
    p->size = 0;
    p->cap = 0x80000000;
    int cap = n;
    if (n) {
        int bytes = 4 * n;
        buf = (int*)bufAlloc(&bytes);
        cap = bytes / 4;
    }
    p->data = buf;
    p->size = n;
    p->cap = cap ? cap : 0x80000000;
    if (n > 0) {
        long long c = n;
        int* d = buf;
        while (c) {
            *d++ = -1;
            --c;
        }
    }
    return p;
}

__forceinline HkArr* newEmpty(int cap) {
    HkArr* p = (HkArr*)heapAlloc(0x10);
    if (p) {
        p->data = 0;
        p->size = 0;
        p->cap = cap;
    }
    return p;
}

}  // namespace

extern "C" int sub_140ad03a0(hkbBehaviorGraph* a1, hkbStateMachine* machine /* src: GUESS (medium) */, char* owningGraph /* src: GUESS (medium) */, int parentIdx /* src: GUESS (medium) */, int childSlot /* src: GUESS (medium) */, Struct_140ad03a0_a6* visited /* src: GUESS (medium) */, char* hasWildcard /* src: GUESS (medium) */, char* table /* src: GUESS (medium) */) {
    int result = -1;
    if (hkMapBase_findKey(visited, machine) <= visited->hashMask) {
        unsigned long long r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(table, (unsigned long long)machine, 0xFFFFFFFFFFFFFFFFull);
        result = r;
        if ((int)r >= 0 && parentIdx != -1) {
            Struct_140ad03a0_rec* rec = (Struct_140ad03a0_rec*)&((Struct_140ad03a0_a0_el*)(((Struct_140ad03a0_unk00*)a1->globalTransitionData.unk00)->machineInfos))[(long long)parentIdx];
            if (!rec->childRecords) rec->childRecords = makeSlotTable((char*)rec);
            ((int*)((HkArr*)rec->childRecords)->data)[childSlot] = r;
        }
        hkMapBase_insert_a6a60(table, hkContainerHeapAllocator_s_alloc, (unsigned long long)machine, (long long)result);
        return result;
    }

    hkMapBase_insert_a6a60(visited, hkContainerHeapAllocator_s_alloc, (unsigned long long)machine, visited->count & 0x7fffffff);
    int n = ((int (*)(char*, int))(*(void***)machine)[0x40 / 8])((char*)machine, 2);
    LocalArr kids;
    kids.cap = 0x80000000;
    kids.data = 0;
    kids.size = 0;
    kids.initCap = n;
    if (n) {
        hkLifoAllocator* lifo = (hkLifoAllocator*)tlsRouter();
        int bytes = (0x10 * n + 0x7f) & 0xffffff80;
        char* cur = (char*)lifo->cur;
        char* end = cur + bytes;
        if (bytes > lifo->slabSize || end > lifo->end) {
            kids.data = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        } else {
            lifo->cur = end;
            kids.data = cur;
        }
    } else {
        kids.data = 0;
    }
    kids.initData = kids.data;
    ChildInfo info;
    info.flags = 0;
    kids.cap = n | 0x80000000;
    info.arr = &kids;
    ((void (*)(char*, int, ChildInfo*))(*(void***)machine)[0x48 / 8])((char*)machine, 2, &info);
    int count = kids.size;
    void* reg = *(void**)hkSingleton_hkBuiltinTypeRegistry_s_instance;
    void* ti = ((void* (*)(void*))(*(void***)reg)[0x28 / 8])(reg);
    void* cls = ((void* (*)(void*, char*))(*(void***)ti)[0x20 / 8])(ti, (char*)machine);
    bool isGen = false;
    if (cls == hkbBehaviorGraphClass) {
        owningGraph = (char*)machine;
    } else if (cls == hkbStateMachineClass) {
        HkArr* recs = (HkArr*)&((Struct_140ad03a0_unk00*)a1->globalTransitionData.unk00)->machineInfos;
        isGen = true;
        struct Rec {
            char* node;
            char* graph;
            unsigned long long z0;
            unsigned long long z1;
            void* slots;
            int parent;
            int parentSlot;
        };
        Rec t;
        t.node = (char*)machine;
        t.graph = owningGraph;
        t.slots = 0;
        t.parent = parentIdx;
        t.parentSlot = childSlot;
        long long idx = recs->size;
        result = idx;
        if (full(recs)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, recs, 0x30);
        Rec* d = (Rec*)((Struct_140ad03a0_data_el*)recs->data)[(long long)recs->size].unk00;
        if (d) {
            d->node = t.node;
            d->graph = t.graph;
            d->z0 = 0;
            d->z1 = 0;
            d->slots = t.slots;
            d->parent = t.parent;
            d->parentSlot = t.parentSlot;
        }
        ++recs->size;
        hkMapBase_insert_a6a60(((Struct_140ad03a0_unk00*)a1->globalTransitionData.unk00)->machineIndexMap, hkContainerHeapAllocator_s_alloc, (unsigned long long)machine, idx);
        if (parentIdx != -1) {
            Struct_140ad03a0_prec* prec = (Struct_140ad03a0_prec*)((Struct_140ad03a0_data_el*)recs->data)[(long long)parentIdx].unk00;
            if (!prec->childRecords) prec->childRecords = makeSlotTable((char*)prec);
            ((int*)((HkArr*)prec->childRecords)->data)[childSlot] = result;
        }
        parentIdx = result;
        count = machine->states.size;
        if (count > 0) {
            long long g = 0;
            do {
                if (*hasWildcard) break;
                int j = 0;
                long long off = 0;
                Struct_140ad03a0_gen* gen = (Struct_140ad03a0_gen*)((char**)machine->states.data)[g];
                while (true) {
                    Struct_140ad03a0_tr* tr = gen->transitions;
                    int m = 0;
                    if (tr) m = tr->count;
                    if (j >= m || *hasWildcard) break;
                    bool f = (((Struct_140ad03a0_unk10*)((char*)tr->entries + off))->flags & 0x3000) != 0;
                    ++j;
                    off += 0x48;
                    *hasWildcard = f;
                }
                ++g;
            } while (g < count);
        }
        hkbStateMachine__TransitionInfoArray* evs = machine->wildcardTransitions;
        if (evs) {
            HkArr* list = (HkArr*)&evs->transitions;
            if (list) {
                Struct_140ad03a0_owner* owner = (Struct_140ad03a0_owner*)(owningGraph ? owningGraph : (char*)a1);
                int m = list->size;
                Struct_140ad03a0_rec* rec = (Struct_140ad03a0_rec*)((Struct_140ad03a0_data_el*)recs->data)[(long long)result].unk00;
                for (int i = 0; i < m; ++i) {
                    Struct_140ad03a0_it* it = (Struct_140ad03a0_it*)((Struct_140ad03a0_data_el_2*)list->data)[(long long)i].unk00;
                    *hasWildcard = (*hasWildcard || (it->flags & 0x3000)) ? 1 : 0;
                    if (!(it->flags & 0x400)) continue;
                    int id = it->eventId;
                    if (id == -1) {
                        HkArr* lst = (HkArr*)rec->wildcardIndices;
                        if (!lst) {
                            lst = newEmpty(0x80000000);
                            rec->wildcardIndices = lst;
                            if (full(lst)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, lst, 2);
                            ((short*)lst->data)[lst->size] = i;
                            ++lst->size;
                            HkArr* glob = (HkArr*)((Struct_140ad03a0_unk00*)a1->globalTransitionData.unk00)->wildcardMachines;
                            if (full(glob)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, glob, 4);
                            ((int*)glob->data)[glob->size] = result;
                            ++glob->size;
                            continue;
                        }
                        int k = 0;
                        int ln = lst->size;
                        if (ln > 0) {
                            short* s = (short*)lst->data;
                            short w = it->priority;
                            long long q = 0;
                            for (;;) {
                                char* ea = ((Struct_140ad03a0_rec_b*)(*(char**)rec))->wildcardTransitions;
                                HkArr* el = 0;
                                if (ea) el = (HkArr*)(ea + 0x10);
                                if (w > ((Struct_140ad03a0_data_el_3*)el->data)[(long long)*s].priority) {
                                    short v = i;
                                    sub_140ad1fc0(lst, hkContainerHeapAllocator_s_alloc, k, &v);
                                    break;
                                }
                                ++k;
                                ++q;
                                ++s;
                                if (q >= ln) break;
                            }
                        }
                        if (k != ln) continue;
                        if (full(lst)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, lst, 2);
                        ((short*)lst->data)[lst->size] = i;
                        ++lst->size;
                        continue;
                    }
                    Struct_140ad03a0_remap* remap = owner->remap;
                    if (remap && id >= 0) id = ((int*)remap->eventIdTable)[id];
                    if (!rec->eventTransitionMap) {
                        HkArr* h = (HkArr*)heapAlloc(0x10);
                        if (h) {
                            h->data = 0;
                            h->size = 0;
                            h->cap = -1;
                            rec->eventTransitionMap = h;
                        } else {
                            rec->eventTransitionMap = 0;
                        }
                    }
                    long long key = id;
                    short sl = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(rec->eventTransitionMap, key, 0xFFFFFFFFFFFFFFFFull);
                    Struct_140ad03a0_other* other;
                    if (sl == (short)-1) {
                        other = 0;
                    } else {
                        char* ea = ((Struct_140ad03a0_rec_b*)(*(char**)rec))->wildcardTransitions;
                        HkArr* el = 0;
                        if (ea) el = (HkArr*)(ea + 0x10);
                        other = (Struct_140ad03a0_other*)((Struct_140ad03a0_data_el_2*)el->data)[(long long)sl].unk00;
                        if (other && it->priority <= other->priority) goto haveOther;
                    }
                    hkMapBase_insert_a6a60(rec->eventTransitionMap, hkContainerHeapAllocator_s_alloc, key, (long long)(short)i);
                haveOther:
                    if (other) continue;
                    {
                        HkArr* rl = (HkArr*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140ad03a0_unk00*)a1->globalTransitionData.unk00)->eventRecordMap, key, 0);
                        if (!rl) {
                            rl = newEmpty(0x80000000);
                            hkMapBase_insert_a6a60(((Struct_140ad03a0_unk00*)a1->globalTransitionData.unk00)->eventRecordMap, hkContainerHeapAllocator_s_alloc, key, (unsigned long long)rl);
                        }
                        if (full(rl)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, rl, 4);
                        ((int*)rl->data)[rl->size] = result;
                        ++rl->size;
                    }
                }
            }
        }
    }
    for (int k = 0; k < count; ++k) {
        int r = sub_140ad03a0(a1, (hkbStateMachine*)(((Struct_140ad03a0_data_el_b*)kids.data)[(long long)k].node), owningGraph, parentIdx, isGen ? k : childSlot, visited, hasWildcard, table);
        if (result == -1) result = r;
    }
    if (kids.initData == kids.data) kids.size = 0;
    {
        int bytes = (0x10 * kids.initCap + 0x7f) & 0xffffff80;
        hkLifoAllocator* lifo = (hkLifoAllocator*)tlsRouter();
        int rb = (bytes + 0xf) & 0xfffffff0;
        if (bytes > lifo->slabSize || kids.initData + rb != lifo->cur ||
            lifo->firstNonLifoEnd == kids.initData)
            hkLifoAllocator_slowBlockFree(lifo, kids.initData, rb);
        else
            lifo->cur = kids.initData;
    }
    kids.size = 0;
    if (kids.cap >= 0) bufFree(kids.data, (kids.cap & 0x3fffffff) << 4);
    hkMapBase_insert_a6a60(table, hkContainerHeapAllocator_s_alloc, (unsigned long long)machine, (long long)result);
    return result;
}
