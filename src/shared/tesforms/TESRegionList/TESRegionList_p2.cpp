// TESRegionList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionList.cpp.
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/TESRegion.h"
#include "types/TESRegionList.h"
#include "mem_scrap_buffer_array_functor.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "types/Struct_1401b6a70.h"
#include "types/TESWorldSpace.h"
#include "region_list_find.h"
#include <windows.h>
#include "types/TESRegionData.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140255320_regionForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140255320_regionForm {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESRegion)
};
static_assert(sizeof(Struct_140255320_regionForm) == 0x18, "Struct_140255320_regionForm layout");
}
// Opaque_140255ed0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140255ed0_context;
namespace {
// Struct_140255270_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140255270_head {
    void* region;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140255270_head) == 0x10, "Struct_140255270_head layout");
}
namespace {
struct Node;
typedef void (*NodeCallback)(void*, void*);
}
extern "C" bool TESFile_GetMaster(char* form /* src: GUESS (low) */);  // 1401ce3e0
extern "C" TESFile* TESForm_GetFile(char* form /* src: GUESS (medium) */, int n /* src: GUESS (low) */);  // 1401e5ae0
namespace {
struct Node_140255320;
}
extern "C" void ClearSimpleListNodes(void* head, void* callback, Opaque_140255ed0_context* context);
namespace {
struct Node_140255320 {
    char* item;
    Node_140255320* next;
    __forceinline ~Node_140255320() { ClearSimpleListNodes(this, nullptr, nullptr); }
    static void operator delete(void* p) noexcept { ((void (*)(__int64 mem /* src: GUESS (low) */))operator_delete_sized)((__int64)p); }
};
}
extern "C" void NiPoint2_ctor(void* p);  // 140259190
extern "C" long long TESRegionList_GetDerivedData_558b0(void* self, unsigned int typeCode, float* queryPoint, TESWorldSpace* areaSpace);  // 1402558b0
namespace {
// Struct_1402555a0_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402555a0_listNode {
    void* region;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402555a0_listNode) == 0x18, "Struct_1402555a0_listNode layout");
}
struct TESRegionDataList;
struct TESRegionData;
namespace {
}
namespace {
// Struct_1402556f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402556f0_unk00 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1402556f0_unk00) == 0x28, "Struct_1402556f0_unk00 layout");
}
namespace {
// Struct_1402556f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402556f0_node {
    Struct_1402556f0_unk00* region;      // 00  src: GUESS (medium)
    Struct_1402556f0_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402556f0_node) == 0x10, "Struct_1402556f0_node layout");
}
extern "C" TESRegionData* TESRegionDataList_Find(TESRegionDataList* a, int b);  // 140251400
namespace {
}
namespace {
// Struct_1402558b0_reg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402558b0_reg {
    unsigned char _pad_0[0x20];
    void* dataList;  // 20  src: GUESS (low) (field of TESRegion)
};
static_assert(sizeof(Struct_1402558b0_reg) == 0x28, "Struct_1402558b0_reg layout");
}
extern "C" char vtbl_14180a1b8[];
extern "C" char DAT_1431a5390[];
extern "C" bool TESRegionList_Add(char* self, TESRegion* item);  // 140255270
extern "C" void* TESRegionList_ClearNodes(void** listHead);  // 140255d20
extern "C" bool TESRegionPointList_IsInsideRegion(long long* self, float* pt);  // 14025ad80
// 1415a743c
namespace {

struct ListNode {
    void* item;
    ListNode* next;
};

struct RegionList {
    void* vtbl;
    ListNode m_listHead;
    bool bOwnsRegionMemory;

    void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    RegionList() {
        m_listHead.item = nullptr;
        m_listHead.next = nullptr;
        vtbl = vtbl_14180a1b8;
        bOwnsRegionMemory = false;
    }
};

struct RegionData {
    void** vtbl;
    uint8_t bOverride;
    uint8_t bIgnore;
    uint8_t ucPriority;
};

struct CacheSlot {
    RegionData* data;
    RegionList* list;
};

__forceinline void ClearNodes(ListNode* head) {
    for (ListNode* i = head->next; i; head->next = i) {
        ListNode** pNext = &i->next;
        i = i->next;
        *pNext = nullptr;
        ListNode* cur = head->next;
        if (cur) {
            TESRegionList_ClearNodes((void**)cur);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)cur);
        }
    }
    head->item = nullptr;
}

__forceinline void DestroyVtbl0(void* obj) {
    ((PolymorphicObject*)obj)->DeletingDtor(1);
}

__forceinline RegionData* CloneRegionData(RegionData* rd) {
    return ((RegionData * (__fastcall*)(RegionData*))((const TESRegionData_vtbl*)rd->vtbl)->ConstructSelf)(rd);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void BlendRegionData(RegionData* dst, RegionData* src, unsigned int count) {
    ((void(__fastcall*)(RegionData*, RegionData*, unsigned int))((const TESRegionData_vtbl*)dst->vtbl)->CopyFrom)(dst, src, count);  // class: GUESS (confidence: medium) (read, not recorded)
}

}

// sub_140255270  name: TESRegionList::Add  // src: FO4_PDB (?Add@TESRegionList@@QEAA_NPEAVTESRegion@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140255270 -- add-unique to the singly linked item list embedded at this+8 ({item, next}):
// returns false for a null item, true when the item is already present or has been added. When
// the head slot is already occupied a new 16-byte node (allocated from the MemoryManager) takes
// over the old head item and is linked in right after the head, then the head item is replaced.
bool TESRegionList::Add(TESRegion* item /* src: GUESS (medium) */) {
    SKD_FN(140255270);
    if (!item) return false;
    Struct_140255270_head* head = (Struct_140255270_head*)&this->_listHead;  // src: GUESS (high) list head slot at this+8
    Struct_140255270_head* cur = head;  // src: GUESS (high) scan cursor over the list
    if (head) {
        do {
            if (cur->region == (void*)item) return true;
            cur = (Struct_140255270_head*)cur->next;
        } while (cur);
    }
    if (head->region) {
        Struct_140255270_head* newNode = (Struct_140255270_head*)G4_MMAlloc(0x10);  // src: GUESS (medium) node that takes over the old head
        if (newNode) {
            newNode->region = head->region;
            newNode->next = 0;
        }
        newNode->next = head->next;
        head->next = newNode;
    }
    head->region = item;
    return true;
}

// sub_140255320  name: TESRegionList::RemoveRL  // src: FO4_PDB (?RemoveRL@TESRegionList@@QEAA_NPEAVTESRegion@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 8.0)
// sub_140255320: TESRegionList remove region
bool TESRegionList::RemoveRL(char* regionForm /* src: GUESS (medium) */) {
    SKD_FN(140255320);
    TESForm* target = (TESForm*)regionForm;  // src: GUESS (medium) (candidate region, matched below) [retyped target -> TESForm: GUESS (confidence: medium), read off the code]
    if (!regionForm)
        return false;
    Node_140255320* head = (Node_140255320*)&this->_listHead;  // src: GUESS (medium) (first list head)
    Node_140255320* cur = head;  // src: GUESS (medium) (list walk cursor)
    if (head) {
        while (cur->item != regionForm) {
            cur = cur->next;
            if (!cur)
                goto find_by_id;
        }
    } else {
    find_by_id:
        uint32_t formID = ((Struct_140255320_regionForm*)regionForm)->formID;  // src: GUESS (medium) (form ID at +0x14)
        Node_140255320* scan = this ? head : nullptr;  // src: GUESS (medium) (list cursor)
        if (scan) {
            while (true) {
                target = (TESForm*)scan->item;
                if (target && target->formID == formID)
                    break;
                scan = scan->next;
                if (!scan) {
                    target = nullptr;
                    break;
                }
            }
        } else {
            target = nullptr;
        }
    }
    if (!target)
        return false;
    if (*(uint8_t*)&this->ownsRegionMemory) {
        if (TESForm_GetFile((char*)target, 0)) {
            TESFile* f = TESForm_GetFile((char*)target, 0);  // src: GUESS (low) (region file)
            if (TESFile_GetMaster((char*)f)) {
                target->SetDelete(true);
                return true;
            }
        }
    }
    Node_140255320* nextHead = (Node_140255320*)this->next;  // src: GUESS (medium) (second list head)
    if (!nextHead && !head->item)
        return true;
    Node_140255320* it = head;  // src: GUESS (medium) (node being removed)
    Node_140255320* prev = head;  // src: GUESS (medium) (predecessor of it)
    if (!head)
        return true;
    while (it->item != (char*)target) {
        prev = it;
        it = it->next;
        if (!it)
            return true;
    }
    if (it == head) {
        if (nextHead) {
            *(Node_140255320**)&this->next = nextHead->next;
            head->item = nextHead->item;
            nextHead->next = nullptr;
            delete nextHead;
        } else {
            head->item = nullptr;
        }
    } else {
        prev->next = it->next;
        it->next = nullptr;
        delete it;
    }
    return true;
}

// sub_1402554f0  name: TESRegionList::Clear  // src: FO4_PDB (?Clear@TESRegionList@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Drains list at a1+8: unlinks each head, calls sub_140255ed0 + sized free, optional vtbl[0] release.
void TESRegionList::Clear() {
    SKD_FN(1402554f0);
    char* node = (*(char**)&this->_listHead);  // src: GUESS (medium) list head at +0x08
    while (node) {
        Struct_1401b6a70* head = this->next;  // src: GUESS (medium) second list pointer at +0x10
        if (head) {
            // unlink head from both lists before tearing it down
            this->next = head->next;
            *(char**)&this->_listHead = (char*)head->unk00;
            head->next = 0;
            ClearSimpleListNodes(head, 0, 0);
            ((void (*)(void*, int))operator_delete_sized)(head, 0x10);
        } else {
            *(char**)&this->_listHead = 0;
        }
        // release the node through its vtbl[0] only when this list owns the memory
        if (this->ownsRegionMemory) {
            if (node)
                ((PolymorphicObject*)node)->DeletingDtor(1);
        }
        node = (*(char**)&this->_listHead);
    }
}

// sub_140255840  name: TESRegionList::GetDerivedData  // src: LE_MAP (?GetDerivedData@TESRegionList@@QAEPAVTESRegionData@@W4REGION_DATA_ID@@ABVNiPoint3@@PBVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long TESRegionList::GetRegionAtPoint(unsigned int flags /* src: GUESS (low) */, float* pos /* src: GUESS (low) */, TESWorldSpace* context /* src: GUESS (low) */) {
    SKD_FN(140255840);
    float pair[2];  // src: GUESS (medium) copy of the two-float input, passed by value
    NiPoint2_ctor(pair);
    pair[0] = pos[0];
    pair[1] = pos[1];
    return TESRegionList_GetDerivedData_558b0(this, flags, pair, context);
}

// sub_1402555e0  name: TESRegionList::Find  // src: LE_MAP (?Find@TESRegionList@@QAEPAVTESRegion@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Returns the region with the given editor ID, or null.
TESRegion* TESRegionList::Find(const clib::BSFixedString* editorID) {
    SKD_FN(1402555e0);
    if (!editorID)
        return nullptr;
    return FindRegion(this, editorID->data ? editorID->data : "");
}

// sub_140255680  name: TESRegionList::FindRegionByName  // src: GUESS (confidence: medium) (walks linked nodes from +8, compares virtual name getter +0x190 via stricmp, returns matching object)
// Returns the region with the given editor ID, or null.
TESRegion* TESRegionList::FindRegionByName_140255680(const char* editorID) {
    SKD_FN(140255680);
    return editorID ? FindRegion(this, editorID) : nullptr;
}

// sub_1402557d0  name: TESRegionList::GetDerivedData  // src: FO4_PDB (?GetDerivedData@TESRegionList@@QEAAPEAVTESRegionData@@W4REGION_DATA_ID@@AEBVNiPoint2@@PEBVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.8)
long long TESRegionList::FindRegionAtPoint(unsigned int flags /* src: GUESS (low) */, float* point /* src: GUESS (medium) */, TESWorldSpace* regionOut /* src: GUESS (low) */) {
    SKD_FN(1402557d0);
    float pointCopy[2];  // src: GUESS (medium) -- local copy of the input point
    NiPoint2_ctor(pointCopy);
    pointCopy[0] = point[0];
    pointCopy[1] = point[1];
    return TESRegionList_GetDerivedData_558b0(this, flags, pointCopy, regionOut);
}

// sub_1402555a0  name: TESRegionList::Find  // src: FO4_PDB (?Find@TESRegionList@@QEAAPEAVTESRegion@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.2 above the next one)
// sub_1402555a0 -- TESRegionList-style lookup: walk the singly linked list whose first node is
// embedded at this+8 ({item, next}); return the first item whose dword at +0x14 equals `key`.
// A null `this` yields an empty walk. Returns the item or null.
TESRegion* TESRegionList::Find_1402555a0(int key /* src: GUESS (medium) */) {
    SKD_FN(1402555a0);
    Struct_1402555a0_listNode* listNode = (Struct_1402555a0_listNode*)(this ? (void**)(&this->_listHead) : 0);  // src: GUESS (medium) current list node
    while (listNode) {
        Struct_1402555a0_listNode* item = (Struct_1402555a0_listNode*)listNode->region;  // src: GUESS (medium) list entry payload
        if (item && item->formId == key) return (TESRegion*)item;
        listNode = (Struct_1402555a0_listNode*)listNode->next;
    }
    return (TESRegion*)listNode;  // src: GUESS (low)
}

// sub_1402556f0  name: TESRegionList::HasData  // src: FO4_PDB (?HasData@TESRegionList@@QEAA_NW4REGION_DATA_ID@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.0)
char TESRegionList::HasData(int key /* src: GUESS (low) */, char checkFlag /* src: GUESS (low) */) {
    SKD_FN(1402556f0);
    TESRegionList* self /* src: GUESS (medium) */ = this;
    Struct_1402556f0_node* node = (Struct_1402556f0_node*)&self->_listHead;  // src: GUESS (medium) list cursor, Node at +8
    if (!self)
        node = 0;
    if (node) {
        while (node->region) {
            TESRegionData* match = TESRegionDataList_Find((TESRegionDataList*)node->region->unk20, key);  // src: GUESS (low)
            if (match && (!checkFlag || match->IsLoaded()))
                return 1;
            node = node->next;
            if (!node)
                return 0;
        }
    }
    return 0;
}

// sub_1402558b0  name: TESRegionList::GetDerivedData  // src: LE_MAP (?GetDerivedData@TESRegionList@@QAEPAVTESRegionData@@W4REGION_DATA_ID@@PAVTESRegionPoint@@PBVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402558b0: builds/caches blended TESRegionData for a given type, point, and worldspace
void* TESRegionList::GetDerivedData(int typeCode /* src: GUESS (medium) */, float* queryPoint /* src: GUESS (medium) */, TESWorldSpace* areaSpace /* src: GUESS (medium) */) {
    SKD_FN(1402558b0);
    TESRegionList* listSelf = this;
    ListNode* node = listSelf ? (ListNode*)&listSelf->_listHead : nullptr;
    bool hasOverride = false;
    int typeId = typeCode;
    RegionData* result = nullptr;

    RegionList* newList = new RegionList();

    for (; node; node = node->next) {
        TESRegion* region = (TESRegion*)(node->item);
        if (!region) {
            break;
        }
        if (((region->formFlags >> 5) & 1) == 0 && (!areaSpace || areaSpace == (void*)region->worldSpace)) {
            RegionData* rdata = (RegionData*)((TESRegionData * (*)(void* listSelf, int typeCode)) TESRegionDataList_Find)(region->dataList, typeId);
            if (rdata && !rdata->bIgnore) {
                if (queryPoint) {
                    ListNode* areaNode = (ListNode*)region->pointLists;
                    if (areaNode) {
                        while (areaNode->item) {
                            if (TESRegionPointList_IsInsideRegion((long long*)areaNode->item, queryPoint)) {
                                TESRegionList_Add((char*)newList, region);
                                break;
                            }
                            areaNode = areaNode->next;
                            if (!areaNode) {
                                break;
                            }
                        }
                    }
                    typeId = typeCode;
                } else {
                    TESRegionList_Add((char*)newList, region);
                }
            }
        }
    }

    CacheSlot* cacheBase = (CacheSlot*)TESRegionList_pCachedData;
    CacheSlot* slot = &cacheBase[typeId];
    RegionData* cachedData = slot->data;

    if (cachedData && slot->list) {
        ListNode* cachedNode = &slot->list->m_listHead;
        ListNode* freshNode = newList ? &newList->m_listHead : nullptr;
        if (cachedNode && freshNode) {
            while (cachedNode->item == freshNode->item) {
                cachedNode = cachedNode->next;
                freshNode = freshNode->next;
                if (!cachedNode) {
                    if (freshNode) {
                        break;
                    }
                    ClearNodes(&newList->m_listHead);
                    if (newList) {
                        DestroyVtbl0(newList);
                    }
                    return slot->data;
                }
                if (!freshNode) {
                    break;
                }
            }
        }
    }

    if (cachedData) {
        slot->data = nullptr;
        DestroyVtbl0(cachedData);
    }

    RegionList** pSlotList = &slot->list;
    if (*pSlotList) {
        RegionList* oldList = *pSlotList;
        *pSlotList = nullptr;
        DestroyVtbl0(oldList);
    }

    ListNode* head = &newList->m_listHead;
    ListNode* cur = newList ? head : nullptr;
    if (cur) {
        RegionData* bestOverride = nullptr;
        uint16_t maxPrio = 0;
        do {
            Struct_1402558b0_reg* reg = (Struct_1402558b0_reg*)cur->item;
            if (!reg) {
                break;
            }
            RegionData* rdata = (RegionData*)((TESRegionData * (*)(void* listSelf, int typeCode)) TESRegionDataList_Find)(reg->dataList, typeCode);
            if (rdata) {
                if (rdata->bOverride) {
                    hasOverride = true;
                    if (result) {
                        DestroyVtbl0(result);
                        result = nullptr;
                    }
                    uint16_t prio = rdata->ucPriority;
                    if (prio > maxPrio) {
                        bestOverride = rdata;
                    } else {
                        prio = maxPrio;
                    }
                    maxPrio = prio;
                } else if (!hasOverride) {
                    if (result) {
                        unsigned int count = 0;
                        for (ListNode* c = head; c; c = c->next) {
                            if (c->item != nullptr) {
                                ++count;
                            }
                        }
                        BlendRegionData(result, rdata, count);
                    } else {
                        result = CloneRegionData(rdata);
                    }
                }
            }
            cur = cur->next;
        } while (cur);

        if (hasOverride) {
            result = CloneRegionData(bestOverride);
        }

        if (result) {
            if (slot->data) {
                DestroyVtbl0(slot->data);
            }
            RegionList* oldList = *pSlotList;
            slot->data = result;
            if (oldList) {
                ClearNodes(&oldList->m_listHead);
                if (*pSlotList) {
                    DestroyVtbl0(*pSlotList);
                }
            }
            *pSlotList = newList;
            return result;
        }
    }

    if (newList) {
        ClearNodes(head);
        DestroyVtbl0(newList);
    }
    return result;
}
