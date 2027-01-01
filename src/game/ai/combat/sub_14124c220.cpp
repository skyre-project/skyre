// name: BSNavmeshObstacleCutter::UndoNavMeshFromObstacleUndoData  // src: LE_MAP (matched by reading the code, confidence: high: puts triangle flags, borders and links back from the undo data)
// sub_14124c220: commits an edited navmesh-triangle batch (block = pending-changes block) into the mesh owned by builder
// (builder+0x40 = mesh, builder+0x50 = block).  Steps: clear/restore per-triangle flag bits from the block records, merge the
// block's edge entries (0x38 bytes, walked back to front) into the two border-record arrays of borders (borders+0 / borders+0x18) with
// a scrap array of indices to drop, sort and drop them, re-add the flagged edges of the block triangles, rotate the
// 3-bit counters in the triangle flags, erase the block's triangle ids from the mesh's scatter table (mesh+0xe8), re-insert
// the block's own table (block+0x88) entries into it, rebuild (sub_1411df610), drop the block's removed ids from the mesh id
// list (mesh+0xf0, count mesh+0x100) and mark the block state = 3.  Always returns 1.
// no CRT headers: the dllimport _errno/_invalid_parameter_noinfo declarations below must not clash with corecrt.h
#include "types/_nested.h"
#include "types/NavMeshKeyTable.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleCutter.h"
#include "types/NiRefObject.h"
#include "types/BSNavmeshObstacleUndoData.h"

namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char unk00[0xC];           // 00
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_14124c220_data_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14124c220_data_el {
    unsigned short triangleIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x4];
    unsigned short linkFirst;               // 06  src: GUESS (medium)
    unsigned char _pad_8[0x4];          // 08
};
}

namespace {
// Struct_14124c220_unk90_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124c220_unk90_data_el {
    unsigned char replacedEdge[0x38];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14124c220_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124c220_data_el_b {
    unsigned short triangleIndex;               // 00  src: GUESS (medium)
    unsigned char _pad_2[0xA];          // 02
};
}

namespace {
// Struct_14124c220_ownTable_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124c220_ownTable_el_b {
    unsigned char entry[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14124c220_ownTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124c220_ownTable_el {
    unsigned char entry[0x18];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14124c220_ownTable_el) == 0x18, "Struct_14124c220_ownTable_el layout");
}

namespace {
// Struct_14124c220_borders: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14124c220_borders {
    unsigned char _pad_0[0x18];
    unsigned char otherEdges[0x8];  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14124c220_borders) == 0x20, "Struct_14124c220_borders layout");
}

namespace {
// Struct_14124c220_v90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124c220_v90 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124c220_v90) == 0xC, "Struct_14124c220_v90 layout");
}

namespace {
// Struct_14124c220_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124c220_t {
    unsigned char _pad_0[0x6];
    unsigned short linkFirst;               // 06  src: GUESS (low)
    unsigned short linkSecond;               // 08  src: GUESS (low)
    unsigned short linkThird;               // 0A  src: GUESS (low)
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124c220_t) == 0x10, "Struct_14124c220_t layout");
}

namespace {
// Struct_14124c220_L: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124c220_L {
    unsigned char _pad_0[0x28];
    unsigned int originalTriangleCount;                 // 28  src: GUESS (low) (field of BSNavmeshObstacleUndoData)
    unsigned int addedTriangleCount;                 // 2C  src: GUESS (low) (field of BSNavmeshObstacleUndoData)
    unsigned char _pad_30[0x3C];
    unsigned int obstacleMapCapacity;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x18];
    char* ownTable;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x18];
    void* addedDisabledLinks;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124c220_L) == 0xB0, "Struct_14124c220_L layout");
}

namespace {
// Struct_14124c220_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124c220_cur {
    unsigned char _pad_0[0x8];
    char* nodeHold;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124c220_cur) == 0x18, "Struct_14124c220_cur layout");
}

namespace {
// Struct_14124c220_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124c220_next {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124c220_next) == 0x18, "Struct_14124c220_next layout");
}

namespace {
// Struct_14124c220_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124c220_node {
    unsigned short key;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    char* obstacle;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124c220_node) == 0x18, "Struct_14124c220_node layout");
}

namespace {
// Struct_14124c220_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124c220_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14124c220_prev) == 0x18, "Struct_14124c220_prev layout");
}

// Opaque_14124c220_builder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14124c220_builder;

// Opaque_14124c220_v104: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14124c220_v104;

namespace {
// Struct_14124c220_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124c220_ent {
    long long originalOwner;                    // 00  src: GUESS (low)
    unsigned short originalTriangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int originalEdge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long replacementOwner;                    // 18  src: GUESS (low)
    unsigned short replacementTriangle;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
    unsigned int replacementEdge;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14124c220_ent) == 0x30, "Struct_14124c220_ent layout");
}

namespace {
// Struct_14124c220_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124c220_rec {
    unsigned short triangleIndex;               // 00  src: GUESS (medium)
    unsigned char hasLinkFirst;                // 02  src: GUESS (medium)
    unsigned char hasLinkSecond;                // 03  src: GUESS (medium)
    unsigned char hasLinkThird;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    unsigned short linkSecond;               // 08  src: GUESS (low)
    unsigned short linkThird;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14124c220_rec) == 0x10, "Struct_14124c220_rec layout");
}
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
extern "C" long _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement)
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned FindFirstMatchingEntryIndex(const void* arr, const void* key);  // 141250010
extern "C" void QuickSortUInt32Array(char* self);  // 141250090
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" bool BSTScatterTable_Insert_bfd30(void* self, unsigned short* key, void* val);  // 1404bfd30
extern "C" void sub_1411df610(char* self);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Rec {  // 0x18 bytes
    long long q;  // +0
    unsigned short id;  // +8
    char pad0[6];
    unsigned val;  // +0x10
    char pad1[4];
};
struct EdgeObj {  // stack object: two Recs + flag (0x38 bytes)
    Rec r0;
    Rec r1;
    unsigned char flag;
    char pad[7];
};
struct Node24 {
    long long a, b, c;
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

__forceinline bool hasRec(clib::BSTArray<void>* arr, unsigned short id, unsigned val) {
    unsigned n = arr->size;
    for (unsigned j = 0; j < n; ++j) {
        Rec* r = &((Rec*)(*(char**)arr))[j];
        if (r->q == 0 && r->id == id && r->val == val)
            return true;
    }
    return false;
}
__forceinline void pushRec(char* arr, long long q, unsigned short id, unsigned val) {
    HeapFunctor f = {vtbl_1417e16e8, arr};
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 0x18);
    f.vt = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        Rec* r = &((Rec*)(((clib::BSTArray<void*>*)arr)->data))[idx];
        r->q = q;
        r->id = id;
        r->val = val;
    }
}
__forceinline void relObj(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14124c220(BSNavmeshObstacleCutter* self_ /* src: GUESS (medium) */, char* mesh /* src: GUESS (medium) */, BSNavmeshObstacleUndoData* block /* src: GUESS (medium) */, clib::BSTArray<void>* borders /* src: GUESS (medium) */) {
    *(char**)&self_->navmesh = mesh;
    *(char**)&self_->undoData = (char*)block;

    // 1: clear bit 0x20 on the block's triangles
    for (unsigned i = 0; i < *(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->touchedTriangles.size; ++i) {
        unsigned short t = (*(unsigned short**)&((BSNavmeshObstacleUndoData*)self_->undoData)->touchedTriangles.data)[i];
        *(unsigned*)&((Struct_BSNavmesh_triangles_data_el_2*)(*(char**)&((BSNavmesh*)self_->navmesh)->triangles.data))[t].unk0C &= 0xffffffdfu;
    }

    Scrap scrap;  // src: GUESS (medium)
    scrap.alloc = 0;
    scrap.data = 0;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)&scrap.size);

    // 2: restore triangle links/flags from the block's 0xc-byte records
    for (unsigned i = 0; i < *(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.size; ++i) {
        Struct_14124c220_rec* rec = (Struct_14124c220_rec*)&((Struct_14124c220_data_el*)(*(char**)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.data))[i];
        Struct_14124c220_t* t = (Struct_14124c220_t*)&((Struct_BSNavmesh_triangles_data_el_2*)(*(char**)&((BSNavmesh*)self_->navmesh)->triangles.data))[rec->triangleIndex];
        t->flags &= 0xfffffeffu;
        unsigned f = t->flags;
        unsigned short linkFirst = ((Struct_14124c220_data_el*)(*(char**)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.data))[i].linkFirst;
        if (rec->hasLinkFirst)
            f |= 1;
        else
            f &= 0xfffffffeu;
        t->flags = f;
        t->linkFirst = linkFirst;
        rec = (Struct_14124c220_rec*)&((Struct_14124c220_data_el*)(*(char**)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.data))[i];
        unsigned short linkSecond = rec->linkSecond;
        if (rec->hasLinkSecond)
            t->flags |= 2;
        else
            t->flags &= 0xfffffffdu;
        t->linkSecond = linkSecond;
        rec = (Struct_14124c220_rec*)&((Struct_14124c220_data_el*)(*(char**)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.data))[i];
        unsigned short linkThird = rec->linkThird;
        if (rec->hasLinkThird)
            t->flags |= 4;
        else
            t->flags &= 0xfffffffbu;
        t->linkThird = linkThird;
    }

    // 3: set bit 0x20 on the block's triangle id range [d28, d28 + d2c)
    {
        Struct_14124c220_L* L = (Struct_14124c220_L*)*(char**)&self_->undoData;
        unsigned triId = L->originalTriangleCount;  // src: GUESS (medium)
        if (triId < L->addedTriangleCount + triId) {
            do {
                *(unsigned*)&((Struct_BSNavmesh_triangles_data_el_2*)(*(char**)&((BSNavmesh*)self_->navmesh)->triangles.data))[(unsigned short)triId].unk0C |= 0x20;
                ++triId;
                L = (Struct_14124c220_L*)*(char**)&self_->undoData;
            } while (triId < L->addedTriangleCount + L->originalTriangleCount);
        }
    }

    // 4: merge the block's 0x38-byte entries (back to front) into the border-record arrays of borders
    for (long long idx = (int)(*(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->replacedBorderEdges.size - 1); idx >= 0; --idx) {
        Struct_14124c220_ent* ent = (Struct_14124c220_ent*)&((Struct_14124c220_unk90_data_el*)(*(char**)&((BSNavmeshObstacleUndoData*)self_->undoData)->replacedBorderEdges.data))[idx];
        EdgeObj edge;  // src: GUESS (medium)
        edge.r1.q = ent->originalOwner;
        edge.r1.id = ent->originalTriangle;
        edge.r1.val = ent->originalEdge;
        edge.r0.q = ent->replacementOwner;
        edge.r0.id = ent->replacementTriangle;
        edge.r0.val = ent->replacementEdge;
        edge.flag = 0;
        unsigned matchIdx = FindFirstMatchingEntryIndex(borders, &edge.r0);  // src: GUESS (low)
        if (matchIdx == 0xffffffffu) {
            if (FindFirstMatchingEntryIndex((char*)((Struct_14124c220_borders*)borders)->otherEdges, &edge.r0) == 0xffffffffu)
                pushRec((char*)((clib::BSTArray<void>*)borders + 1), edge.r0.q, edge.r0.id, edge.r0.val);
        } else if (edge.r0.q != edge.r1.q || edge.r0.id != edge.r1.id || edge.r0.val != edge.r1.val) {
            bool found = false;
            for (unsigned j = 0; j < scrap.size; ++j) {
                if (scrap.data[j] == matchIdx) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                struct ScrapFunctor {
                    void* vt;
                    void* arr;
                } f = {vtbl_1417efb40, &scrap};
                unsigned n = BSTArrayBase_AddUninitialized(&scrap.size, &f, scrap.cap, 4);
                f.vt = vtbl_1417e1408;
                if (n != 0xffffffffu)
                    scrap.data[n] = matchIdx;
            }
        }
        if (FindFirstMatchingEntryIndex(borders, &edge.r1) == 0xffffffffu)
            pushRec((char*)borders, edge.r1.q, edge.r1.id, edge.r1.val);
    }

    // 5: drop the collected indices from borders' first array
    if (scrap.size) {
        QuickSortUInt32Array((char*)&scrap);
        for (long long j = (int)(scrap.size - 1); j >= 0; --j) {
            unsigned idx = scrap.data[j];
            unsigned n = borders->size;
            if (n == 1) {
                if (borders->data != nullptr)
                    borders->size = 0;
            } else {
                BSTArrayBase_MoveItems(&borders->size, (char*)borders->data, idx, idx + 1, n - idx - 1, 0x18);
                borders->size += 0xffffffffu;
            }
        }
    }

    // 6/7: record the flagged edges of the 0xc-byte records' triangles, then of the block's own triangles
    for (unsigned i = 0; i < *(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.size; ++i) {
        unsigned short tri = ((Struct_14124c220_data_el*)(*(char**)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.data))[i].triangleIndex;
        Struct_14124c220_t* t = (Struct_14124c220_t*)&((Struct_BSNavmesh_triangles_data_el_2*)(*(char**)&((BSNavmesh*)self_->navmesh)->triangles.data))[tri];
        for (int k = 0; k < 3; ++k) {
            if (!((1u << k) & t->flags))
                continue;
            if (hasRec(borders, tri, k))
                continue;
            pushRec((char*)borders, 0, tri, k);
        }
    }
    for (unsigned i = 0; i < *(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->touchedTriangles.size; ++i) {
        unsigned short tri = (*(unsigned short**)&((BSNavmeshObstacleUndoData*)self_->undoData)->touchedTriangles.data)[i];
        Struct_14124c220_t* t = (Struct_14124c220_t*)&((Struct_BSNavmesh_triangles_data_el_2*)(*(char**)&((BSNavmesh*)self_->navmesh)->triangles.data))[tri];
        for (int k = 0; k < 3; ++k) {
            if (!((1u << k) & t->flags))
                continue;
            if (hasRec(borders, tri, k))
                continue;
            pushRec((char*)borders, 0, tri, k);
        }
    }

    // 8: rotate the 3-bit counter at flags bits 13..15 of the 0xc-byte records' triangles
    for (unsigned m = 0; m < *(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->savedTriangleLinks.size; ++m) {
        char* L = (char*)self_->undoData;
        unsigned short tri = ((Struct_14124c220_data_el_b*)(((BSNavmeshObstacleUndoData*)L)->savedTriangleLinks.data))[m].triangleIndex;
        unsigned* fl = (unsigned*)&((Struct_BSNavmesh_triangles_data_el_2*)(*(char**)&((BSNavmesh*)self_->navmesh)->triangles.data))[tri].unk0C;
        unsigned short rotateCount = ((*fl >> 13) & 7) - 1;
        if (rotateCount > 7)
            rotateCount = 7;
        *fl = (*fl & 0xffff1fffu) | ((unsigned)rotateCount << 13);
    }

    // 9: erase the block's triangle-id range from the mesh's scatter table (mesh+0xe8)
    {
        Struct_14124c220_L* L = (Struct_14124c220_L*)*(char**)&self_->undoData;
        unsigned eraseId = L->originalTriangleCount;  // src: GUESS (medium)
        if (eraseId < L->addedTriangleCount + eraseId) {
            do {
                NavMeshKeyTable* table = (NavMeshKeyTable*)*(char**)&((BSNavmesh*)self_->navmesh)->triangleToObstacleMap;
                unsigned hash;
                BSCRC32_CRC_4Bytes(&hash, (unsigned short)eraseId);
                char* buckets = (char*)table->map.entries;
                if (buckets) {
                    Struct_14124c220_node* node = &((Struct_14124c220_node*)buckets)[(hash & (table->map.capacity - 1))];
                    if (node->next != 0) {
                        Struct_14124c220_prev* prev = 0;
                        bool found = false;
                        for (;;) {
                            if (node->key == (unsigned short)eraseId) {
                                found = true;
                                break;
                            }
                            prev = (Struct_14124c220_prev*)node;
                            node = (Struct_14124c220_node*)node->next;
                            if ((char*)node == (char*)table->map.sentinel)
                                break;
                        }
                        if (found) {
                            Struct_14124c220_next* next = (Struct_14124c220_next*)node->next;
                            char* sentinel = (char*)table->map.sentinel;
                            if ((char*)next == sentinel) {
                                if (prev)
                                    prev->sentinel = sentinel;
                                node->next = 0;
                                relObj(node->obstacle);
                            } else {
                                node->next = 0;
                                relObj(node->obstacle);
                                if (next) {
                                    *(Node24*)node = *(Node24*)next;
                                } else {
                                    *(long long*)node = 0;
                                    node->obstacle = 0;
                                    node->next = 0;
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                next->next = 0;
                            }
                            ++table->map.free;
                        }
                    }
                }
                ++eraseId;
                L = (Struct_14124c220_L*)*(char**)&self_->undoData;
            } while (eraseId < L->originalTriangleCount + L->addedTriangleCount);
        }
    }

    // 10: re-insert the block's own table (block+0x88, 0x18-byte slots, count block+0x6c) into the mesh table
    {
        Struct_14124c220_L* L = (Struct_14124c220_L*)*(char**)&self_->undoData;
        char* ownTable = L->ownTable;  // src: GUESS (medium)
        char* ownEnd = ownTable ? (char*)&((Struct_14124c220_ownTable_el_b*)ownTable)[L->obstacleMapCapacity] : 0;  // src: GUESS (medium)
        Struct_14124c220_cur* cur = 0;  // src: GUESS (medium)
        char* curEnd = 0;  // src: GUESS (medium)
        if (ownTable) {
            curEnd = (char*)&((Struct_14124c220_ownTable_el*)ownTable)[L->obstacleMapCapacity];
            bool occupied = false;
            cur = (Struct_14124c220_cur*)ownTable;
            do {
                if ((char*)cur >= curEnd)
                    break;
                if (cur->next)
                    occupied = true;
                else
                    ++cur;
            } while (!occupied);
        }
        while ((char*)cur != ownEnd) {
            Opaque_14124c220_v104* insertHold = 0;
            Opaque_14124c220_v104* releaseHold = 0;
            unsigned short key = 0;
            if (cur) {
                key = *(unsigned short*)cur;
                Struct_14124c220_v90* nodeHold = (Struct_14124c220_v90*)cur->nodeHold;
                if (nodeHold) {
                    releaseHold = (Opaque_14124c220_v104*)nodeHold;
                    _InterlockedIncrement((volatile long*)&nodeHold->refCount);
                    insertHold = (Opaque_14124c220_v104*)nodeHold;
                }
            }
            BSTScatterTable_Insert_bfd30(*(char**)&((BSNavmesh*)self_->navmesh)->triangleToObstacleMap + 8, &key, &insertHold);
            relObj((char*)releaseHold);
            do
                ++cur;
            while ((char*)cur < curEnd && !cur->next);
        }
    }

    sub_1411df610((char*)self_->navmesh);

    // 11: remove the block's id list (block+0xa8, count block+0xb8) from the mesh id array (mesh+0xf0, count mesh+0x100)
    {
        Struct_14124c220_L* L = (Struct_14124c220_L*)*(char**)&self_->undoData;
        if (((BSNavmeshObstacleUndoData*)L)->addedDisabledLinks.size) {
            unsigned listIdx = 0;  // src: GUESS (medium)
            do {
                BSNavmesh* meshObj = (BSNavmesh*)*(char**)&self_->navmesh;  // src: GUESS (medium)
                unsigned meshIdx = 0xffffffffu;  // src: GUESS (medium)
                unsigned meshCount = meshObj->disabledLinksA.size;  // src: GUESS (medium)
                unsigned scanIdx = 0;  // src: GUESS (low)
                if (meshCount) {
                    bool skip = false;
                    while (meshIdx == 0xffffffffu) {
                        meshIdx = scanIdx;
                        if (((unsigned short*)meshObj->disabledLinksA.data)[scanIdx] != ((unsigned short*)L->addedDisabledLinks)[listIdx])
                            meshIdx = 0xffffffffu;
                        if (++scanIdx >= meshCount) {
                            if (meshIdx == 0xffffffffu)
                                skip = true;
                            break;
                        }
                    }
                    if (!skip) {
                        unsigned tailCount = 1;  // src: GUESS (low)
                        if (meshCount - meshIdx - 1 < 1)
                            tailCount = meshCount - meshIdx - 1;
                        BSTArrayBase_MoveItems(&meshObj->disabledLinksA.size, (char*)meshObj->disabledLinksA.data, meshIdx, meshCount - tailCount, tailCount, 2);
                        --meshObj->disabledLinksA.size;
                    }
                }
                ++listIdx;
                L = (Struct_14124c220_L*)*(char**)&self_->undoData;
            } while (listIdx < ((BSNavmeshObstacleUndoData*)L)->addedDisabledLinks.size);
        }
    }

    *(unsigned*)&((BSNavmeshObstacleUndoData*)self_->undoData)->applyState = 3;
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrap.size);
    return 1;
}
