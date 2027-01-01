// name: NavMesh::CollectBorderEdges  // src: GUESS (confidence: low) (walks type-4 edges and triangle list, fills record arrays, prunes indices; class inferred from folde)
// sub_14124eef0: collects border edges into the two record arrays of a2 (a2+0 and a2+0x18, 0x18-byte records
// {u64 +0, u16 +8, u32 +0x10}).  Pass 1 walks the edge array at a1+0x28: every type-4 edge with a valid link is recorded in the
// 0x38-byte entry array at (*(a1+0x50))+0x90 and merged by sub_141250490.  Pass 2 walks every triangle of the list at a1+0x50 and,
// for each flagged edge not yet present in either array, records it (entry array + a2 arrays).  Finally the indices collected in
// the scrap array are removed from a2+0 (back to front, after sorting).
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleUndoData.h"
#include "types/BSNavmeshObstacleCutter.h"
#include "types/_nested.h"

namespace {
// Struct_pushEntry_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pushEntry_data_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_14124eef0_outArrays_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14124eef0_outArrays_v {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_14124eef0_outArrays: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14124eef0_outArrays {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_14124eef0_outArrays) == 0x20, "Struct_14124eef0_outArrays layout");
}

namespace {
// Struct_14124eef0_pushEntry_e: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14124eef0_pushEntry_e {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30;  // 30
};
static_assert(sizeof(Struct_14124eef0_pushEntry_e) == 0x38, "Struct_14124eef0_pushEntry_e layout");
}

namespace {
// Struct_14124eef0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124eef0_e {
    unsigned char _pad_0[0x10];
    unsigned short linkId;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x2];
    unsigned short linkVal;  // 14  src: GUESS (low)
    unsigned char _pad_16[0x2];
    unsigned int edgeType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x14];
    long long unk30;                    // 30
    unsigned short unk38;               // 38
    unsigned char _pad_3A[0x6];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14124eef0_e) == 0x48, "Struct_14124eef0_e layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" long long AddUniqueEntryIndex(void* a1, void* a2, void* a3);  // 141250490
extern "C" unsigned FindFirstMatchingEntryIndex(const void* arr, const void* key);  // 141250010
extern "C" void QuickSortUInt32Array(char* self);  // 141250090
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0

namespace {
struct Rec {  // 0x18 bytes
    long long q;  // +0
    unsigned short id;  // +8
    char pad0[6];
    unsigned val;  // +0x10
    char pad1[4];
};
struct EdgeObj {  // 0x38 bytes: one stack object (two Recs + flag)
    Rec a;
    Rec b;
    unsigned char flag;
    char pad[7];
};
struct HeapFunctor {
    void* vt;
    char* arr;
};
struct Scrap {  // BSScrapArray<unsigned>
    void* alloc;  // +0
    unsigned* data;  // +8
    unsigned cap;  // +0x10
    unsigned pad;
    unsigned size;  // +0x18
    unsigned pad2;
};

// find-or-add helper: appends a 0x38-byte entry {a, b, 1} to the array at arr
__forceinline void pushEntry(char* arr, const Rec& a, const Rec& b) {
    HeapFunctor f = {vtbl_1417e16e8, arr};
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 0x38);
    f.vt = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        char* e = (char*)&((Struct_pushEntry_data_el*)(((clib::BSTArray<void*>*)arr)->data))[idx];
        *(long long*)e = a.q;
        *(unsigned short*)&((Struct_14124eef0_pushEntry_e*)e)->unk08 = a.id;
        *(unsigned*)&((Struct_14124eef0_pushEntry_e*)e)->unk10 = a.val;
        *(long long*)&((Struct_14124eef0_pushEntry_e*)e)->unk18 = b.q;
        *(unsigned short*)&((Struct_14124eef0_pushEntry_e*)e)->unk20 = b.id;
        *(unsigned*)&((Struct_14124eef0_pushEntry_e*)e)->unk28 = b.val;
        *(unsigned char*)&((Struct_14124eef0_pushEntry_e*)e)->unk30 = 1;
    }
}
__forceinline bool hasRec(char* arr, unsigned short id, unsigned val) {
    unsigned n = (unsigned)((clib::BSTArray<void>*)arr)->size;
    for (unsigned j = 0; j < n; ++j) {
        Rec* r = &((Rec*)(*(char**)arr))[j];
        if (r->q == 0 && r->id == id && r->val == val)
            return true;
    }
    return false;
}
__forceinline void pushRec(char* arr, unsigned short id, unsigned val) {
    HeapFunctor f = {vtbl_1417e16e8, arr};
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 0x18);
    f.vt = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        Rec* r = &((Rec*)(((clib::BSTArray<void*>*)arr)->data))[idx];
        r->q = 0;
        r->id = id;
        r->val = val;
    }
}
}

extern "C" void sub_14124eef0(BSNavmeshObstacleCutter* self /* src: GUESS (medium) */, clib::BSTArray<void>* outArrays /* src: GUESS (medium) */) {
    Scrap sc;
    sc.alloc = 0;
    sc.data = 0;
    sc.cap = 0;
    BSTArrayBase_ctor((char*)&sc.size);

    for (unsigned i = 0; i < self->edgeCount; ++i) {
        Struct_14124eef0_e* e = (Struct_14124eef0_e*)((char**)self->edges)[i];
        if (e->edgeType != 4)
            continue;
        unsigned short linkId = e->linkId;  // src: GUESS (medium) edge link vertex id
        if (linkId == 0xffff)
            continue;
        unsigned linkVal = e->linkVal;  // src: GUESS (medium) edge link value
        EdgeObj o;
        o.b.q = 0;
        o.b.id = linkId;
        o.b.val = linkVal;
        o.a.q = e->unk30;
        o.a.id = e->unk38;
        o.a.val = e->unk40;
        o.flag = 1;
        pushEntry((char*)&((BSNavmeshObstacleUndoData*)self->undoData)->replacedBorderEdges, o.a, o.b);
        AddUniqueEntryIndex(&o, outArrays, &sc);
    }

    for (unsigned i = 0; i < ((BSNavmeshObstacleUndoData*)self->undoData)->touchedTriangles.size; ++i) {
        for (int k = 0; k < 3; ++k) {
            BSNavmeshObstacleUndoData* L = (BSNavmeshObstacleUndoData*)*(char**)&self->undoData;
            unsigned short triVert = (((unsigned short*)L->touchedTriangles.data))[i];  // src: GUESS (medium) vertex index of triangle i
            unsigned mask = 1u << k;
            if (!(mask & *(unsigned*)&((Struct_BSNavmesh_triangles_data_el_2*)(((BSNavmesh*)self->navmesh)->triangles.data))[triVert].unk0C))
                continue;
            if (hasRec((char*)((Struct_14124eef0_outArrays_v*)outArrays)->unk18, triVert, k))
                continue;
            if (hasRec((char*)outArrays, triVert, k))
                continue;
            EdgeObj o;
            o.a.q = 0;
            o.a.id = triVert;
            o.a.val = k;
            o.b.q = 0;
            o.b.id = triVert;
            o.b.val = k;
            o.flag = 1;
            pushEntry((char*)&L->replacedBorderEdges, o.a, o.b);
            if (FindFirstMatchingEntryIndex(outArrays, &o.a) == 0xffffffffu && FindFirstMatchingEntryIndex((char*)((Struct_14124eef0_outArrays*)outArrays)->unk18, &o.a) == 0xffffffffu)
                pushRec((char*)((clib::BSTArray<void>*)outArrays + 1), triVert, k);
            if (FindFirstMatchingEntryIndex(outArrays, &o.b) == 0xffffffffu)
                pushRec((char*)outArrays, triVert, k);
        }
    }

    if (sc.size) {
        QuickSortUInt32Array((char*)&sc);
        for (long long j = (int)(sc.size - 1); j >= 0; --j) {
            unsigned idx = sc.data[j];
            unsigned n = outArrays->size;
            if (n == 1) {
                if (outArrays->data != nullptr)
                    outArrays->size = 0;
            } else {
                BSTArrayBase_MoveItems(&outArrays->size, (char*)outArrays->data, idx, idx + 1, n - idx - 1, 0x18);
                outArrays->size += 0xffffffffu;
            }
        }
    }
    if (sc.data) {
        BSScrapArrayAllocator_Deallocate(&sc);
        sc.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&sc.size);
}
