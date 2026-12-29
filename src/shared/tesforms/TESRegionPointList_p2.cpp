// TESRegionPointList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionPointList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionPointList.cpp.
#include "types/TESRegionPointList.h"
#include "types/TESRegionDataNode.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_140259d60.h"
#include "types/TESRegionPointNode.h"
#include <windows.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names
#include "tes_region_points.h"

namespace {
// Struct_140259ae0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140259ae0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_14025ad80_nextNode: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14025ad80_nextNode {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_14025ad80_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14025ad80_node {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}
// Opaque_1402599f0_ownedBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402599f0_ownedBlock;
// Opaque_1402599f0_pendingData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402599f0_pendingData;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSSimpleList_Clear_5b410(TESRegionDataNode*);  // 14025b410
namespace {
// Struct_140259ae0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140259ae0_records {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140259ae0_records) == 0x8, "Struct_140259ae0_records layout");
}
// Opaque_140259ae0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140259ae0_p;
namespace {
// Struct_140259ae0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140259ae0_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140259ae0_node) == 0x10, "Struct_140259ae0_node layout");
}
struct MemoryManager;
namespace {
// Struct_140259ae0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESRegionPointList at the same offsets
struct Struct_140259ae0_list {
    void* item;                        // 00
    unsigned long long next;           // 08
    unsigned char _pad_10[0xC];
    float minX;                        // 1C
    float minY;                        // 20
    float maxX;                        // 24
    float maxY;                        // 28
    unsigned char _pad_2C[0x4];
    unsigned int count;  // 30  // src: FO4_PDB (confidence: medium) (TESRegionPointList::iCount)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140259ae0_list) == 0x38, "Struct_140259ae0_list layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" double* sub_1402591c0(void* obj, const void* rec);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
// Struct_140259d60_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140259d60_newNode {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140259d60_newNode) == 0x10, "Struct_140259d60_newNode layout");
}
namespace {
}
extern "C" float TESRegionPoint_GetDistanceSquared(const void* p, const void* q);  // 1402595a0
extern "C" char TESRegionPoint_LineSegmentsIntersect(void* a, void* b, void* c, void* d);  // 140259680
extern "C" void* BSSimpleList_TESRegionPoint_RemoveAll(Struct_140259d60* a1, long long (*a2)(void*, long long), long long a3);  // 14025b490
// Opaque_140259f70_nodeData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140259f70_nodeData;
extern "C" float* TESRegionPointList_Find(void* a1, void* a2, float a3);  // 14025a430
extern "C" bool TESRegionPoint_PointLiesOnLine(const void* a, const void* b, const void* c, float d);  // 140259830
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
struct Opaque_14025a0e0_found;
// Opaque_14025a0e0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025a0e0_node;
// Opaque_14025a220_oldHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025a220_oldHead;
namespace {
// Struct_14025a220_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESRegionPointList at the same offsets
struct Struct_14025a220_self {
    void* item;                        // 00
    void* next;                        // 08
    unsigned char _pad_10[0x8];
    char ownsPointMemory;  // 18
    unsigned char _pad_19[0x3];
    unsigned int minX;                 // 1C
    unsigned int minY;                 // 20
    unsigned int maxX;                 // 24
    unsigned int maxY;                 // 28
    unsigned char _pad_2C[0x4];
    int count;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14025a220_self) == 0x38, "Struct_14025a220_self layout");
}
namespace {
// Struct_14025aa30_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025aa30_node_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14025aa30_node_2) == 0x30, "Struct_14025aa30_node_2 layout");
}
// Opaque_14025aa30_existingNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025aa30_existingNode;
namespace {
}
namespace {
// Struct_14025aa30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025aa30_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x3];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14025aa30_node) == 0x30, "Struct_14025aa30_node layout");
}
extern "C" void* TESRegionPoint_Copy(void* p, void*);  // 1402594e0
extern "C" char TESRegionPointList_Add(void* self, void* p, float z);  // 140259d60
// Opaque_14025ac10_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025ac10_query;
// sub_14025ad80 -- point-in-polygon test on a circular linked list of float2 pointers with cached bounding box (lazy min/max)
namespace {
}
extern "C" float TESRegionPoint_XIntercept(void* a, void* b, float y);  // 140259640
extern "C" void* NiPoint2_ctor(void* self);  // 140259190
extern "C" bool NiPoint2_IsNearlyEqual(const void* a1, const void* a2);  // 1402592a0
extern "C" float TESRegionPoint_GetDistance(const void* a1, const void* a2);  // 140259560
extern "C" bool TESRegionPointList_IsInsideRegion(void* self, void* pt);  // 14025ad80
namespace {

struct CacheEntry {
    unsigned int pt[2];
    float radius;
    float value;

    CacheEntry() {
        NiPoint2_ctor(this);
    }

    static void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }
};

struct PolyNode {
    void* vertex;
    PolyNode* next;
    CacheEntry* cache;
};

}
// sub_14025b1d0: scan linked list at a1 (next at +8), return node whose sub_1402595a0(node,a2) is minimal (node != a2), or null.
namespace {
}
// sub_14025b250: validates args and walks the ring at a1 (count >= 3), returning 1 if sub_140259680 matches any pair.
// sub_140259680 is SegmentsIntersect2D; the walk tests each adjacent pair of ring entries against it.
// Opaque_14025b250_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025b250_ctxA;
// Opaque_14025b250_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025b250_ctxB;
// Opaque_14025b250_curForm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025b250_curForm;
namespace {
}
namespace {
// Struct_14025b250_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025b250_cur {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14025b250_cur) == 0x10, "Struct_14025b250_cur layout");
}
namespace {
struct ListNode {
    float* item;
    ListNode* next;
};
}
using namespace region_points;
namespace {

struct Item {
    uint32_t pad0;
    float val;
};

struct Node {
    Item* item;
    Node* next;
};

struct Container {
    Node list;
    char pad10[0x10];
    float cached;
};

}
namespace {
// Struct_14025a5f0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as TESRegionPointList by the code it comes from or goes to, field names from there)
struct Struct_14025a5f0_a1 {
    unsigned char _pad_0[0x28];
    float maxY;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14025a5f0_a1) == 0x30, "Struct_14025a5f0_a1 layout");
}
namespace {
struct Item_14025a5f0 {
    int32_t pad0;
    float val;
};

struct Node_14025a5f0 {
    Item_14025a5f0* item;
    Node_14025a5f0* next;
};
}
// Nested-list pair scan: calls sub_140259680 on node-pairs, returns 1 on first hit.
namespace {
// Struct_14025acb0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025acb0_cur {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_14025acb0_cur) == 0x10, "Struct_14025acb0_cur layout");
}
namespace {
// Struct_14025acb0_list: a record only this function uses, as far as it is known; src: SHAPE (used as TESRegionPointList by the code it comes from or goes to, field names from there)
struct Struct_14025acb0_list {
    unsigned char _pad_0[0x8];
    char* next;  // 08
    unsigned char _pad_10[0x20];
    unsigned int count;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14025acb0_list) == 0x38, "Struct_14025acb0_list layout");
}
namespace {
// Struct_14025acb0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025acb0_next {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_14025acb0_next) == 0x10, "Struct_14025acb0_next layout");
}
namespace {
// Struct_14025acb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025acb0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14025acb0_node) == 0x10, "Struct_14025acb0_node layout");
}

// sub_1402599f0  name: TESRegionPointList::~TESRegionPointList  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESRegionPointList::~TESRegionPointList: frees the points of a region's border and sets the bounds back; ~TESRegion calls it for each border)
// Clears a pooled node list at a1 (frees nodes/blocks, resets float bounds), then tail-calls sub_14025b410(a1).
void* TESRegionPointList::Destruct_1402599f0() {
    SKD_FN(1402599f0);
    TESRegionDataNode* nodeList /* src: GUESS (medium) */ = (TESRegionDataNode*)this;
    TESRegionDataNode* base = nodeList;  // src: GUESS (medium)
    int count;  // src: GUESS (low)
    if ((unsigned int)base->unk30 != 0) {
        do {
            Opaque_1402599f0_pendingData* pendingData = (Opaque_1402599f0_pendingData*)base->data;  // src: GUESS (low)
            TESRegionDataNode* node = base->next;  // src: GUESS (medium)
            if (node) {
                // unlink the head node and return it to the pool
                base->next = node->next;
                base->data = node->data;
                node->next = 0;
                BSSimpleList_Clear_5b410(node);
                operator_delete_sized(node, 0x10);
            } else {
                base->data = 0;
            }
            count = base->unk30 - 1;
            base->unk30 = count;
            if (pendingData && base->unk18) {
                operator_delete_sized(pendingData, 0x8);
                count = base->unk30;
            }
        } while (count);
    }
    base->unk30 = 0;
    // empty-list bounds: min = +FLT_MAX (0x7F7FFFFF), max = -FLT_MAX (0xFF7FFFFF)
    base->unk20 = 0x7F7FFFFFu;
    base->unk1C = 0x7F7FFFFFu;
    base->unk28 = 0xFF7FFFFFu;
    base->unk24 = 0xFF7FFFFFu;
    Opaque_1402599f0_ownedBlock* ownedBlock = (Opaque_1402599f0_ownedBlock*)base->unk10;  // src: GUESS (medium)
    if (ownedBlock)
        operator_delete_sized(ownedBlock, 0x10);
    return BSSimpleList_Clear_5b410(nodeList);
}

// sub_140259ae0  name: TESRegionPointList::LoadPoints  // src: FO4_PDB (TESRegionPointList::LoadPoints, Diaphora partial match (Same rare constant, ratio 0.576) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140259ae0: validate blob (RPDR tag, size fields), build 8-byte records with bswap, update bounds and linked list in a1.
char TESRegionPointList::LoadPoints(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140259ae0);
    Struct_140259ae0_list* list /* src: GUESS (low) */ = (Struct_140259ae0_list*)this;
    if (!apFile)
        return 0;
    if (apFile->GetCurrentSubRecordType() != 0x444C5052)
        return 0;
    unsigned chunkSize = apFile->actualChunkSize;  // src: GUESS (medium)
    unsigned recordCount = chunkSize >> 3;  // src: GUESS (medium) 8-byte records
    if ((chunkSize & 7) != 0 || chunkSize == 0 || recordCount == 0)
        return 0;
    u64 hi;  // src: GUESS (medium) high half of the 128-bit product
    unsigned long long lo = _umul128(recordCount, 8ull, &hi);
    u64 size = hi ? ~0ull : lo;  // src: GUESS (medium) saturating size
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140259ae0_records* records = (Struct_140259ae0_records*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);  // src: GUESS (medium)
    apFile->ReadData(records, chunkSize);
    list->count = 0;  // src: GUESS (medium) reset record counter
    unsigned index = 0;  // src: GUESS (medium)
    unsigned* srcWord = &records->unk04;  // src: GUESS (medium)
    do {
        if (*(char*)&apFile->isBigEndian != 0) {
            *(unsigned*)&((char*)records)[8 * index] = _byteswap_ulong(srcWord[-1]);
            *srcWord = _byteswap_ulong(*srcWord);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140259ae0_p* p = (Opaque_140259ae0_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) pooled 8-byte record
        float* rec;  // src: GUESS (medium)
        if (p)
            rec = (float*)sub_1402591c0(p, &((char*)records)[8 * index]);
        else
            rec = 0;
        if (rec[0] < list->minX)  // src: GUESS (medium) bounds min x
            list->minX = rec[0];
        if (rec[1] < list->minY)  // src: GUESS (medium) bounds min y
            list->minY = rec[1];
        if (rec[0] > list->maxX)  // src: GUESS (medium) bounds max x
            list->maxX = rec[0];
        if (rec[1] > list->maxY)  // src: GUESS (medium) bounds max y
            list->maxY = rec[1];
        if (list->item != nullptr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned long long* node = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
            Struct_140259ae0_node* nodeOut = (Struct_140259ae0_node*)node;  // src: GUESS (medium)
            if (node) {
                *node = (unsigned long long)list->item;
                ((Struct_140259ae0_unk00*)node)->unk08 = 0;
            } else {
                nodeOut = 0;
            }
            nodeOut->unk08 = list->next;
            list->next = (unsigned long long)nodeOut;
        }
        list->item = rec;
        ++list->count;
        ++index;
        srcWord += 2;
    } while (index < recordCount);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(records, 0);
    return 1;
}

// sub_140259d60  name: TESRegionPointList::Add  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 549, here 511)
// Insert point into sorted list at a1 with bbox update; returns 1 on insert, 0 on reject/prune.
char TESRegionPointList::Add(float* point /* src: GUESS (medium) */, float minDist /* src: GUESS (low) */) {
    SKD_FN(140259d60);
    TESRegionPointList* list /* src: GUESS (medium) */ = this;
    float* firstPoint;  // src: GUESS (medium)
    Struct_140259d60_newNode* node;  // src: GUESS (medium)
    Struct_140259d60_newNode* newNode;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    float** cursorHead;  // src: GUESS (low)
    Struct_140259d60* cursorNode;  // src: GUESS (low)
    Struct_140259d60* cursorNext;  // src: GUESS (low)
    Struct_140259d60* nodeA;  // src: GUESS (low)
    Struct_140259d60* nodeB;  // src: GUESS (low)
    char atEnd;  // src: GUESS (low)
    float pointY;  // src: GUESS (medium)
    float pointY2;  // src: GUESS (medium)
    Struct_140259d60* removed;  // src: GUESS (low)
    if (!point)
        return 0;
    firstPoint = (float*)list->item;
    if (!firstPoint)
        goto LABEL_11;
    // reject points closer than minDist to the current head
    if (TESRegionPoint_GetDistanceSquared(firstPoint, point) < (float)(minDist * minDist))
        return 0;
    if (list->item) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        node = (Struct_140259d60_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        newNode = node;
        if (node) {
            *(long long*)node = (long long)list->item;
            ((long long*)node)[1] = 0;
        } else {
            newNode = nullptr;
        }
        newNode->unk08 = (long long)list->next;
        list->next = newNode;
    }
LABEL_11:
    list->item = point;
    count = list->count;
    if (count >= 4) {
        cursorHead = (float**)list;
        cursorNode = (Struct_140259d60*)list->next;
        cursorNext = (Struct_140259d60*)&*(long long*)&cursorNode->unk08;
        nodeA = cursorNode->unk08;
        if (nodeA) {
        LABEL_13:
            if (nodeA)
                nodeB = nodeA->unk08;
            else
                nodeB = 0;
            atEnd = 0;
            while (1) {
                if (!nodeB)
                    atEnd = 1;
                if (cursorHead && nodeA && nodeB &&
                    TESRegionPoint_LineSegmentsIntersect(*cursorHead, cursorNode->unk00, nodeA->unk00, nodeB->unk00))
                    break;
                nodeA = nodeB;
                if (nodeB)
                    nodeB = nodeB->unk08;
                if (atEnd) {
                    cursorHead = (float**)cursorNode;
                    cursorNode = (Struct_140259d60*)cursorNext->unk00;
                    cursorNext = (Struct_140259d60*)((long long)cursorNext->unk00 + 8);
                    nodeA = (Struct_140259d60*)cursorNext->unk00;
                    if (cursorNext->unk00)
                        goto LABEL_13;
                    count = list->count;
                    goto LABEL_28;
                }
            }
            // prune: unlink the head node and free it
            removed = (Struct_140259d60*)list->next;
            if (removed) {
                list->next = removed->unk08;
                list->item = removed->unk00;
                removed->unk08 = 0;
                BSSimpleList_TESRegionPoint_RemoveAll(removed, 0, 0);
                operator_delete_sized(removed, 0x10);
                return 0;
            }
            list->item = 0;
            return 0;
        }
    }
LABEL_28:
    list->count = count + 1;
    // grow bbox: min x @0x1C, min y @0x20, max x @0x24, max y @0x28
    if (point[0] < list->minX)
        list->minX = point[0];
    pointY = point[1];
    if (pointY < list->minY)
        list->minY = pointY;
    if (point[0] > list->maxX)
        list->maxX = point[0];
    pointY2 = point[1];
    if (pointY2 > list->maxY)
        list->maxY = pointY2;
    return 1;
}

// sub_140259f70  name: TESRegionPointList::AddBetweenPoints  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 341, here 362)
// Walks a node list, inserts a point pair node if sub_140259830 accepts it, and updates the bounds at +0x1c..+0x28.
char TESRegionPointList::AddBetweenPoints(float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(140259f70);
    TESRegionPointNode* pointList /* src: GUESS (low) */ = (TESRegionPointNode*)this;
    TESRegionPointNode* node;  // src: GUESS (low)
    Opaque_140259f70_nodeData* nodeData;  // src: GUESS (low)
    void*** nextNode;  // src: GUESS (low)
    void** newNode;  // src: GUESS (low)
    TESRegionPointNode* newTailNode;  // src: GUESS (low)
    float pointY;  // src: GUESS (medium)
    float pointYCopy;  // src: GUESS (medium)

    node = pointList;
    if (point && radius >= 0.0f && !TESRegionPointList_Find(pointList, point, radius) && pointList) {
        do {
            nodeData = (Opaque_140259f70_nodeData*)node->vtable;
            if (!nodeData)
                return 0;
            nextNode = (void***)node->next;
            if (nextNode && *nextNode) {
                if (TESRegionPoint_PointLiesOnLine(nodeData, *nextNode, point, radius)) {
                    newNode = (void**)MemoryManager_Allocate_0b9f0(0x10);
                    if (newNode) {
                        newNode[0] = 0;
                        newNode[1] = 0;
                        newNode[0] = point;
                        newNode[1] = node->next;
                        *(void**)&node->next = newNode;
                    } else {
                        *(void**)0 = point;
                        *(void**)8 = node->next;
                        node->next = 0;
                    }
                    goto LABEL_19;
                }
            } else if (TESRegionPoint_PointLiesOnLine(nodeData, pointList->vtable, point, radius)) {
                newTailNode = (TESRegionPointNode*)MemoryManager_Allocate_0b9f0(0x10);
                if (newTailNode) {
                    newTailNode->vtable = 0;
                    newTailNode->next = 0;
                } else {
                    newTailNode = 0;
                }
                newTailNode->vtable = point;
                newTailNode->next = 0;
                node->next = newTailNode;
                goto LABEL_19;
            }
            node = node->next;
        } while (node);
    }
    return 0;

LABEL_19:
    // Point count lives at +0x30; bump it for the newly inserted point.
    ++pointList->index;
    // Grow the bounds box (min at +0x1C/+0x20, max at +0x24/+0x28) to include the new point.
    if (point[0] < pointList->pointX)
        pointList->pointX = point[0];
    pointY = point[1];
    if (pointY < pointList->pointY)
        pointList->pointY = pointY;
    if (point[0] > pointList->edgeRadius)
        pointList->edgeRadius = point[0];
    pointYCopy = point[1];
    if (pointYCopy > pointList->weight)
        pointList->weight = pointYCopy;
    return 1;
}

// sub_14025a0e0  name: TESRegionPointList::RemoveRPL  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 364, here 308)
// Remove node keyed by a2 from intrusive list at a1 (optionally freeing a2 with size 8), reset float bounds; returns 1 on success.
char TESRegionPointList::RemoveRPL(void* node__p, float bound /* src: GUESS (low) */) {
    SKD_FN(14025a0e0);
    Struct_140259d60* list /* src: GUESS (medium) */ = (Struct_140259d60*)this;
    Opaque_14025a0e0_node* node /* src: GUESS (medium) */ = (Opaque_14025a0e0_node*)node__p;
    try {
        Opaque_14025a0e0_found* found = (Opaque_14025a0e0_found*)(node);  // src: GUESS (medium)
        Struct_140259d60* scan;  // src: GUESS (medium)
        Struct_140259d60* link;  // src: GUESS (low)
        Struct_140259d60* cur;  // src: GUESS (medium)
        Struct_140259d60* prev;  // src: GUESS (medium)
        Struct_140259d60* freed;  // src: GUESS (medium)
        if (!node)
            return 0;
        scan = list;
        if (list) {
            while (scan->unk00 != node) {
                scan = scan->unk08;
                if (!scan)
                    goto L6;
            }
        } else {
        L6:
            found = (Opaque_14025a0e0_found*)(TESRegionPointList_Find(list, node, bound));
        }
        if (!found)
            return 0;
        link = list->unk08;
        if (link || list->unk00) {
            cur = list;
            prev = list;
            while (cur->unk00 != found) {
                prev = cur;
                cur = cur->unk08;
                if (!cur)
                    goto L20;
            }
            if ((void**)cur != (void**)list) {
                prev->unk08 = cur->unk08;
                cur->unk08 = 0;
                BSSimpleList_TESRegionPoint_RemoveAll(cur, 0, 0);
                freed = cur;
                goto L19;
            }
            if (link) {
                list->unk08 = link->unk08;
                list->unk00 = link->unk00;
                link->unk08 = 0;
                BSSimpleList_TESRegionPoint_RemoveAll(link, 0, 0);
                freed = link;
            L19:
                operator_delete_sized(freed, 0x10);
                goto L20;
            }
            list->unk00 = 0;
        }
    L20:
        --list->unk30;
        if (list->unk18)
            operator_delete_sized(found, 8);
        list->unk20 = 0x7F7FFFFF;
        list->unk1C = 0x7F7FFFFF;
        list->unk28 = 0xFF7FFFFF;
        list->unk24 = 0xFF7FFFFF;
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_14025a220  name: TESRegionPointList::Clear  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 249, here 201)
// Drains a linked list of nodes under a counter at +0x30, then resets four float bounds at +0x1C..+0x28.
// Not TESRegion: the +0x28 field here is a float, not the TESRegion pointLists pointer, so the header does not apply.
void TESRegionPointList::Clear() {
    SKD_FN(14025a220);
    Struct_14025a220_self* self /* src: GUESS (medium) */ = (Struct_14025a220_self*)this;
    Opaque_14025a220_oldHead* oldHead;  // src: GUESS (medium) list head read before unlinking
    Struct_140259d60* node;  // src: GUESS (medium) node being unlinked
    int remaining;  // src: GUESS (medium) node count after decrement
    if (self->count) {
        do {
            oldHead = (Opaque_14025a220_oldHead*)self->item;
            node = (Struct_140259d60*)self->next;
            if (node) {
                self->next = node->unk08;
                self->item = node->unk00;
                node->unk08 = 0;
                BSSimpleList_TESRegionPoint_RemoveAll(node, 0, 0);
                operator_delete_sized(node, 0x10);
            } else {
                self->item = 0;
            }
            remaining = self->count - 1;
            self->count = remaining;
            if (oldHead && self->ownsPointMemory) {
                operator_delete_sized(oldHead, 8);
                remaining = self->count;
            }
        } while (remaining);
    }
    // reset bounds to +FLT_MAX / -FLT_MAX
    self->count = 0;
    self->minY = 0x7F7FFFFFu;
    self->minX = 0x7F7FFFFFu;
    self->maxY = 0xFF7FFFFFu;
    self->maxX = 0xFF7FFFFFu;
}

// sub_14025aa30  name: TESRegionPointList::Copy  // src: FO4_PDB (?Copy@TESRegionPointList@@QEAAPEAV1@PEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 9.9)
// sub_14025aa30: build/extend a 0x38-byte node from a list of items (alloc if a2 null), walk list, return node
void* TESRegionPointList::Copy(void* existingNode__p) {
    SKD_FN(14025aa30);
    TESRegionPointList* itemList /* src: GUESS (medium) */ = this;
    Opaque_14025aa30_existingNode* existingNode /* src: GUESS (medium) */ = (Opaque_14025aa30_existingNode*)existingNode__p;
    Struct_14025aa30_node* node = (Struct_14025aa30_node*)existingNode;  // src: GUESS (medium)
    if (!existingNode) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (Struct_14025aa30_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (low)
        if (node) {
            // flag byte at +0x18 is inherited from the first list item
            node->unk18 = itemList->ownsPointMemory;
            node->unk00 = 0;
            node->unk08 = 0;
            *(unsigned long long*)((Struct_14025aa30_node_2*)node)->unk2C = 0x400;
            // bounds: +0x1C/+0x20 = +FLT_MAX (min), +0x24/+0x28 = -FLT_MAX (max)
            node->unk20 = 0x7F7FFFFF;
            node->unk1C = 0x7F7FFFFF;
            node->unk28 = 0xFF7FFFFF;
            node->unk24 = 0xFF7FFFFF;
            node->unk10 = 0;
        } else {
            node = 0;
        }
    }
    // walk the item list, adding each entry to the node
    while (itemList) {
        if (node->unk18) {
            void* item = TESRegionPoint_Copy(itemList->item, 0);  // src: GUESS (medium)
            if (!TESRegionPointList_Add(node, item, 0.0f))  // src: GUESS (low)
                operator_delete_sized(item, 8);
        } else {
            TESRegionPointList_Add(node, itemList->item, 0.0f);  // src: GUESS (low)
        }
        itemList = (TESRegionPointList*)itemList->next;
    }
    return node;  // src: GUESS (low)
}

// sub_14025ac10  name: TESRegionPointList::CanAddBetweenPoints  // src: FO4_PDB (order: between 14025ab40 and 14025b7f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 146, here 143)
// sub_14025ac10: walks a 2-pointer node list, calling sub_140259830 per node; returns 1 on first hit.
char TESRegionPointList::CanAddBetweenPoints(void* query__p, float radius /* src: GUESS (medium) */) {
    SKD_FN(14025ac10);
    TESRegionPointNode* list /* src: GUESS (medium) */ = (TESRegionPointNode*)this;
    Opaque_14025ac10_query* query /* src: GUESS (low) */ = (Opaque_14025ac10_query*)query__p;
    TESRegionPointNode* node = list;  // src: GUESS (medium)
    if (query && !(radius < 0.0f) && !TESRegionPointList_Find(list, query, radius) && node) {
        while (node->vtable) {
            TESRegionPointNode* nextNode = node->next;  // src: GUESS (medium)
            Opaque_140259f70_nodeData* nextItem;  // src: GUESS (medium)
            if (!nextNode || (nextItem = (Opaque_140259f70_nodeData*)nextNode->vtable) == 0)
                nextItem = (Opaque_140259f70_nodeData*)list->vtable;
            if (TESRegionPoint_PointLiesOnLine(node->vtable, nextItem, query, radius))
                return 1;
            node = node->next;
            if (!node)
                return 0;
        }
    }
    return 0;
}

// sub_14025ad80  name: TESRegionPointList::IsInsideRegion  // src: LE_MAP (?IsInsideRegion@TESRegionPointList@@QBE_NPBVTESRegionPoint@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14025ad80 -- point-in-polygon test on a circular linked list of float2 pointers with cached bounding box (lazy min/max)
bool TESRegionPointList::IsInsideRegion(float* pt /* src: GUESS (medium) */) {
    SKD_FN(14025ad80);
    bool inside = false;
    if (pt != 0 && 2 < this->count) {
        unsigned maxBits = 0x7F7FFFFF;  // float max bit pattern (src: GUESS (low))
        unsigned minBits = 0xFF7FFFFF;  // -float max bit pattern (src: GUESS (low))
        const float FMAXV = *(float*)&maxBits;  // src: GUESS (low)
        const float FMINV = *(float*)&minBits;  // src: GUESS (low)
        float running = FMAXV;  // reused as a scratch running value (src: GUESS (low))
        float ptX = pt[0];  // src: GUESS (high)
        float ptY = pt[1];  // src: GUESS (high)
        long long* node = (long long*)this;  // src: GUESS (medium)
        float minX = this->minX;  // src: GUESS (medium)
        if (FMAXV <= minX) {
            do {
                float* p = (float*)*node;  // src: GUESS (medium)
                minX = running;
                if (p == 0) break;
                node = (long long*)((Struct_14025ad80_nextNode*)node)->unk08;
                minX = *p;
                if (minX <= running) running = minX;
                minX = running;
            } while (node != 0);
        }
        if (minX <= ptX) {
            running = FMINV;
            float maxX = FMINV;  // src: GUESS (medium)
            node = (long long*)this;
            float maxXOut = this->maxX;  // src: GUESS (medium)
            if (maxXOut <= FMINV) {
                do {
                    float* p = (float*)*node;  // src: GUESS (medium)
                    maxXOut = maxX;
                    if (p == 0) break;
                    node = (long long*)((Struct_14025ad80_nextNode*)node)->unk08;
                    maxXOut = *p;
                    if (maxX <= maxXOut) maxX = maxXOut;
                    maxXOut = maxX;
                } while (node != 0);
            }
            if (ptX <= maxXOut) {
                node = (long long*)this;
                float minYRun = FMAXV;  // running min of Y over the ring (src: GUESS (medium))
                float minY = this->minY;  // src: GUESS (medium)
                if (FMAXV <= minY) {
                    do {
                        float* p = (float*)*node;  // src: GUESS (medium) [retyped p -> float*: GUESS (confidence: low), read off the code]
                        minY = minYRun;
                        if (p == 0) break;
                        node = (long long*)((Struct_14025ad80_nextNode*)node)->unk08;
                        minY = p[1];
                        if (minYRun <= minY) minY = minYRun;
                        minYRun = minY;
                    } while (node != 0);
                }
                if (minY <= ptY) {
                    node = (long long*)this;
                    float maxY = this->maxY;  // src: GUESS (medium)
                    if (maxY <= FMINV) {
                        long long* nextNode;  // src: GUESS (medium)
                        do {
                            maxY = running;
                            if (*node == 0) break;
                            nextNode = node + 1;
                            maxY = ((Struct_14025ad80_node*)(*node))->unk04;
                            if (maxY <= running) maxY = running;
                            node = (long long*)*nextNode;
                            running = maxY;
                        } while ((long long*)*nextNode != 0);
                    }
                    node = (long long*)this;
                    if (ptY <= maxY) {
                        long long* nextNode;  // src: GUESS (medium)
                        do {
                            float* edgeStart = (float*)*node;  // src: GUESS (medium)
                            nextNode = (long long*)((Struct_14025ad80_nextNode*)node)->unk08;
                            if (nextNode == 0) nextNode = (long long*)this;
                            float* edgeEnd = (float*)*nextNode;  // src: GUESS (medium)
                            if (*edgeStart <= ptX) {
                                if (ptX < *edgeEnd) goto L_a;
                            } else {
                                if (*edgeEnd <= ptX) {
                                L_a:
                                    float crossX = TESRegionPoint_XIntercept(edgeStart, edgeEnd, ptY);  // x where edge crosses ptY (src: GUESS (medium))
                                    if (crossX <= ptX) goto L_next;
                                }
                                if (edgeStart[1] <= ptY) {
                                L_b:
                                    if (edgeEnd[1] <= ptY) goto L_next;
                                } else if (ptY < edgeEnd[1]) {
                                    if (ptY < edgeStart[1]) goto L_next;
                                    goto L_b;
                                }
                                inside = !inside;
                            }
                        L_next:
                            node = nextNode;
                        } while (nextNode != (long long*)this);
                        if (inside) return true;
                    }
                }
            }
        }
    }
    return false;
}

// sub_14025af60  name: TESRegionPointList::GetScaleBasedOnLocation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESRegionPointList::GetScaleBasedOnLocation: gives a factor from 0 to 1 by the distance of a point to the region's edge; the weight of a region at a place is made with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14025af60: computes normalized distance to polygon edges with a 16-byte cached result at +0x10
float TESRegionPointList::GetScaleBasedOnLocation(float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(14025af60);
    bool done = false;
    CacheEntry* cached = ((PolyNode*)this)->cache;
    if (cached && point) {
        float cachedRadius = cached->radius;
        // reuse the cached result when the radius matches within tolerance
        bool closeEnough = (radius > cachedRadius)
                               ? !((radius - cachedRadius) >= 0.001f)
                               : !((cachedRadius - radius) >= 0.001f);
        if (closeEnough && NiPoint2_IsNearlyEqual(point, cached)) {
            return ((PolyNode*)this)->cache->value;
        }
    }

    bool inside = TESRegionPointList_IsInsideRegion(((PolyNode*)this), point);
    if (!point || !inside) {
        return 0.0f;
    }

    float result = 1.0f;
    if (radius >= 1.0f) {
        unsigned int maxBits = 0x7F7FFFFFu;
        float minSqDist = *(float*)&maxBits;
        PolyNode* cur = ((PolyNode*)this);
        float curDistSq;
        // walk the polygon edges, tracking the minimum squared distance
        do {
            PolyNode* next = cur->next;
            if (!next) {
                next = ((PolyNode*)this);
                done = true;
            }
            float distStart = TESRegionPoint_GetDistanceSquared(point, cur->vertex);
            float distEnd = TESRegionPoint_GetDistanceSquared(point, next->vertex);
            float edgeLen = TESRegionPoint_GetDistance(cur->vertex, next->vertex);
            float proj = ((TESRegionPoint_GetDistanceSquared(cur->vertex, next->vertex) - distEnd) + distStart) * (0.5f / edgeLen);
            curDistSq = distEnd;
            if (proj < edgeLen) {
                curDistSq = distStart;
                if (proj > 0.0f) {
                    curDistSq = distStart - (proj * proj);
                }
            }
            curDistSq = (curDistSq < minSqDist) ? curDistSq : minSqDist;
            minSqDist = curDistSq;
            cur = next;
        } while (!done);

        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(curDistSq)));
        if (dist < radius) {
            result = dist / radius;
        }

        // replace the old cache entry with one holding the new result
        if (((PolyNode*)this)->cache) {
            operator_delete_sized(((PolyNode*)this)->cache, sizeof(CacheEntry));
        }
        ((PolyNode*)this)->cache = new CacheEntry();
        TESRegionPoint_Copy(point, ((PolyNode*)this)->cache);
        ((PolyNode*)this)->cache->radius = radius;
        ((PolyNode*)this)->cache->value = result;
    }
    return result;
}

// sub_14025b1d0  name: TESRegionPointList::GetNearestPoint  // src: FO4_PDB (order: between 14025ab40 and 14025b7f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 115, here 118)
// sub_14025b1d0: scan linked list at a1 (next at +8), return node whose sub_1402595a0(node,a2) is minimal (node != a2), or null.
float* TESRegionPointList::GetNearestPoint(float* target /* src: GUESS (medium) */) {
    SKD_FN(14025b1d0);
    TESRegionPointList* list /* src: GUESS (medium) */ = this;
    float* best = 0;  // src: GUESS (medium) best node found so far
    unsigned bits = 0x7F7FFFFF;  // src: GUESS (high) float max bit pattern
    float bestDist = *(float*)&bits;  // src: GUESS (medium) running minimum distance
    TESRegionPointList* cursor = list;  // src: GUESS (medium) list iterator
    if (!target)
        return 0;
    if (list) {
        do {
            float* node = (float*)cursor->item;  // src: GUESS (medium) current list node
            if (!node)
                break;
            if (node != target) {
                float dist = TESRegionPoint_GetDistanceSquared(node, target);  // src: GUESS (medium) distance to target
                if (dist < bestDist) {
                    best = (float*)cursor->item;
                    bestDist = dist;
                }
            }
            cursor = (TESRegionPointList*)cursor->next;  // next pointer at +8
        } while (cursor);
    }
    return best;  // src: GUESS (low)
}

// sub_14025b250  name: TESRegionPointList::SegmentIntersects  // src: FO4_PDB (order: between 14025ab40 and 14025b7f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 131, here 115)
// sub_14025b250: validates args and walks the ring at a1 (count >= 3), returning 1 if sub_140259680 matches any pair.
// sub_140259680 is SegmentsIntersect2D; the walk tests each adjacent pair of ring entries against it.
char TESRegionPointList::SegmentIntersects(void* ctxA__p, void* ctxB__p) {
    SKD_FN(14025b250);
    Opaque_14025b250_ctxA* ctxA /* src: GUESS (low) */ = (Opaque_14025b250_ctxA*)ctxA__p;
    Opaque_14025b250_ctxB* ctxB /* src: GUESS (low) */ = (Opaque_14025b250_ctxB*)ctxB__p;
    // this must hold at least 3 entries; the count lives at +0x30
    if (!ctxA || !ctxB || this->count < 3u)
        return 0;
    Struct_14025b250_cur* cur = (Struct_14025b250_cur*)this;  // src: GUESS (medium)
    for (;;) {
        void** next = (void**)cur->unk08;  // src: GUESS (medium)
        Opaque_14025b250_curForm* curForm = (Opaque_14025b250_curForm*)cur->unk00;  // src: GUESS (medium)
        if (!next)
            next = (void**)this;
        if (TESRegionPoint_LineSegmentsIntersect(ctxA, ctxB, curForm, *next))
            break;
        cur = (Struct_14025b250_cur*)next;
        if (next == (void**)this)
            return 0;
    }
    return 1;
}

// sub_14025b2d0  name: TESRegionPointList::CalcDistanceToPoint  // src: FO4_PDB (?CalcDistanceToPoint@TESRegionPointList@@QEBAMPEBVTESRegionPoint@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.5)
// sub_14025b2d0: ring walk computing min over nodes of a quadratic term, returns sqrt of result
float TESRegionPointList::CalcDistanceToPoint(float* point /* src: GUESS (medium) */) {
    SKD_FN(14025b2d0);
    char done = 0;  // src: GUESS (medium) loop exit flag, set when the ring wraps
    float** node = ((float**)this);  // src: GUESS (medium) current ring node
    unsigned fmax = 0x7F7FFFFF;
    float best = *(float*)&fmax;  // src: GUESS (medium) starts at FLT_MAX
    float minValue;  // src: GUESS (medium) result of the walk
    do {
        float** next = (float**)node[1];  // src: GUESS (medium) next node in ring
        if (!next) {
            next = ((float**)this);
            done = 1;
        }
        float distStart = TESRegionPoint_GetDistanceSquared(point, *node);  // src: GUESS (low)
        float distNext = TESRegionPoint_GetDistanceSquared(point, *next);  // src: GUESS (low)
        float edgeLen = TESRegionPoint_GetDistance(*node, *next);  // src: GUESS (low)
        float inv = 0.5f / edgeLen;  // src: GUESS (low)
        float t = (float)((float)(TESRegionPoint_GetDistanceSquared(*node, *next) - distNext) + distStart) * inv;  // src: GUESS (low)
        float term = distNext;  // src: GUESS (low)
        if (t < edgeLen) {
            term = distStart;
            if (t > 0.0f)
                term = distStart - (float)(t * t);
        }
        minValue = term < best ? term : best;
        node = next;
        best = minValue;
    } while (!done);
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(minValue)));
}

// sub_14025a430  name: TESRegionPointList::Find  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; same size, bytes alike, no other candidate close; FO4 size 147, here 147)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14025a430: find matching 2D point in linked list (pointer, exact, or within tolerance)
float* TESRegionPointList::Find(float* needle /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */) {
    SKD_FN(14025a430);
    TESRegionPointNode* pointHolder = (TESRegionPointNode*)this;
    if (!needle || !pointHolder->index)
        return nullptr;

    ListNode* node = (ListNode*)pointHolder;
    for (ListNode* cur = node; cur; cur = cur->next) {
        if (cur->item == needle)
            return needle;
    }

    if (tolerance <= 0.0f) {
        for (; node; node = node->next) {
            float* item = node->item;
            if (item && item[0] == needle[0] && item[1] == needle[1])
                return item;
        }
        return nullptr;
    }

    for (; node; node = node->next) {
        float* item = node->item;
        if (fabsf(needle[0] - item[0]) <= tolerance && fabsf(needle[1] - item[1]) <= tolerance)
            return item;
    }
    return nullptr;
}

// sub_14025a500  name: TESRegionPointList::GetMinX  // src: GUESS (confidence: medium) (TESRegion::GetRegionMinX takes the smallest over all its outlines)
// The smallest x of an outline.
float TESRegionPointList::GetMinX() {
    SKD_FN(14025a500);
    const Outline* self = (const Outline*)this;
    if (self->minX < FLT_MAX)
        return self->minX;
    float smallest = FLT_MAX;
    for (const Outline* node = self; node && node->point; node = node->next)
        smallest = node->point->x < smallest ? node->point->x : smallest;
    return smallest;
}

// sub_14025a550  name: TESRegionPointList::GetMaxX  // src: GUESS (confidence: medium) (the counterpart of sub_14025a500 for the largest x)
// The largest x of an outline.
float TESRegionPointList::GetMaxX() {
    SKD_FN(14025a550);
    const Outline* self = (const Outline*)this;
    if (self->maxX > -FLT_MAX)
        return self->maxX;
    float largest = -FLT_MAX;
    for (const Outline* node = self; node && node->point; node = node->next)
        largest = node->point->x > largest ? node->point->x : largest;
    return largest;
}

// sub_14025a5a0  name: TESRegionPointList::GetMinY  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; position, no other candidate close, 1 direct neighbour paired; FO4 size 53, here 62)
// Returns cached float at +0x20 if < FLT_MAX, else minimum of item->val (+4) across the linked list.
float TESRegionPointList::GetMinY() {
    SKD_FN(14025a5a0);
    Container* self = (Container*)this;
    unsigned fltMaxBits = 0x7F7FFFFFu;
    float fltMax = *(float*)&fltMaxBits;
    float c = self->cached;
    if (c < fltMax) {
        return c;
    }
    float best = fltMax;
    Node* cur = &self->list;
    do {
        Item* it = cur->item;
        if (!it) {
            break;
        }
        cur = cur->next;
        float v = it->val;
        best = (v < best) ? v : best;
    } while (cur);
    return best;
}

// sub_14025a5f0  name: TESRegionPointList::GetMaxY  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; position, no other candidate close, 1 direct neighbour paired; FO4 size 53, here 62)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14025a5f0: returns cached max float at +0x28 or computes max of +0x4 over linked list at +0x0
float TESRegionPointList::GetMaxY() {
    SKD_FN(14025a5f0);
    Struct_14025a5f0_a1* maxHolder = (Struct_14025a5f0_a1*)this;
    unsigned bits = 0xFF7FFFFFu;
    float minVal = *(float*)&bits;
    float cached = maxHolder->maxY;
    if (cached > minVal)
        return cached;

    float res = minVal;
    Node_14025a5f0* curr = (Node_14025a5f0*)maxHolder;
    do {
        Item_14025a5f0* it = curr->item;
        if (!it)
            break;
        curr = curr->next;
        float v = it->val;
        res = (v > res) ? v : res;
    } while (curr);
    return res;
}

// sub_14025acb0  name: TESRegionPointList::SelfIntersects  // src: FO4_PDB (order: between 14025ab40 and 14025b7f0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 209, here 201)
// Nested-list pair scan: calls sub_140259680 on node-pairs, returns 1 on first hit.
char TESRegionPointList::SelfIntersects(char allowWrap /* src: GUESS (low) */) {
    SKD_FN(14025acb0);
    Struct_14025acb0_list* list /* src: GUESS (medium) */ = (Struct_14025acb0_list*)this;
    if (list->count >= 4u) {
        Struct_14025acb0_node* node = (Struct_14025acb0_node*)list->next;  // src: GUESS (medium)
        char* prev = (char*)list;  // src: GUESS (medium)
        Struct_14025acb0_cur* cur = (Struct_14025acb0_cur*)node->unk08;  // src: GUESS (medium)
        char** nextSlot = (char**)&node->unk08;  // src: GUESS (medium)
        if (cur) {
            for (;;) {
                Struct_14025acb0_next* next = (Struct_14025acb0_next*)cur->unk08;  // src: GUESS (medium)
                char reachedEnd = 0;  // src: GUESS (medium)
                do {
                    if (!next) {
                        // Wrap to list head when allowed and we have moved past it.
                        if (allowWrap && prev != (char*)list)
                            next = (Struct_14025acb0_next*)list;
                        reachedEnd = 1;
                    }
                    if (prev && cur && next &&
                        TESRegionPoint_LineSegmentsIntersect(*(void**)prev, node->unk00, cur->unk00, next->unk00))
                        return 1;
                    cur = (Struct_14025acb0_cur*)next;
                    if (next)
                        next = (Struct_14025acb0_next*)next->unk08;
                } while (!reachedEnd);
                prev = (char*)node;
                node = (Struct_14025acb0_node*)*nextSlot;
                cur = (Struct_14025acb0_cur*)node->unk08;
                nextSlot = (char**)&node->unk08;
                if (!cur)
                    break;
            }
        }
    }
    return 0;
}
