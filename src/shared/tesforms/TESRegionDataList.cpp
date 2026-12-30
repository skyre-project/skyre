// TESRegionDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataList.h
#include "types/TESRegionDataList.h"
#include "types/Struct_140250f40.h"
#include "types/MemoryManager.h"
#include "types/TESRegionData.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESRegionDataList.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
namespace {
// Struct_140250f40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140250f40_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140250f40_unk00) == 0x20, "Struct_140250f40_unk00 layout");
}
namespace {
struct Struct_140250f40_node;
}
namespace {
// Struct_140250f40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140250f40_node {
    void* regionData;                        // 00  src: GUESS (medium)
    Struct_140250f40_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140250f40_node) == 0x10, "Struct_140250f40_node layout");
}
struct MemoryManager;
struct TESRegionDataList;
struct TESRegionData;
extern "C" TESRegionData* TESRegionDataList_Find(TESRegionDataList* a, int id);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
// Opaque_1402515a0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402515a0_callbackArg;
namespace {
// Struct_140251260_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140251260_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140251260_list) == 0x18, "Struct_140251260_list layout");
}
extern "C" unsigned int tList_CountNonNullItems(const void* p);
extern "C" void DrainList(void* p, void*, Opaque_1402515a0_callbackArg*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
// sub_140251470: iterate *a1 while vfunc[+0x38](*a1) is nonzero; return 0 on first false, else 1.
namespace {
}
struct ListNode;
typedef void (*DrainCallback)(void*, void*);
// 1415a743c
struct ListNode {
    void* item;
    ListNode* next;
};
namespace {
struct ListContainer {
    ListNode head;
    unsigned char delete_items;
};
}

// sub_140250f40  name: TESRegionDataList::Add  // src: FO4_PDB (TESRegionDataList::Add, Diaphora partial match (Same rare MD Index, ratio 0.865), agrees with candidate rank 1)
// sub_140250f40: list push-front of object (vfunc id lookup, dedup via sub_140251400, optional node alloc)
char TESRegionDataList::Add(Struct_140250f40* apData /* name src: FO4_PDB */) {
    SKD_FN(140250f40);
    Struct_140250f40* list /* src: GUESS (medium) */ = (Struct_140250f40*)this;
    if (!apData) return 0;
    unsigned int formId = (*(unsigned int (**)(void*))((Struct_140250f40_unk00*)apData->regionData)->unk18)(apData);  // src: GUESS (medium) virtual id getter
    if (TESRegionDataList_Find((TESRegionDataList*)list, formId)) return 0;  // already present, dedup
    if (list->regionData) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy init of memory manager
        void** node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) list node alloc
        Struct_140250f40_node* nodePtr = (Struct_140250f40_node*)node;  // src: GUESS (low) node or null
        if (node) {
            *node = list->regionData;
            node[1] = 0;
        } else {
            nodePtr = nullptr;
        }
        *(void**)&nodePtr->next = list->next;
        list->next = nodePtr;
    }
    list->regionData = apData;
    return 1;
}

// sub_140251260  name: TESRegionDataList::Clear  // src: FO4_PDB (order: between 140251130 and 140251310; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 203, here 167)
// sub_140251260: drain loop over list at a1+8 (node free + vtable[0] release when flag at +0x10 set)
int TESRegionDataList::Clear() {
    SKD_FN(140251260);
    TESRegionDataList* list /* src: GUESS (low) */ = this;
    int result;  // src: GUESS (medium) (return value of sub_140251570 loop condition)
    while ((result = tList_CountNonNullItems(list)) != 0) {
        TESRegionData* prevHead = list->item;  // src: GUESS (medium) (old first pointer, saved before unlink)
        clib::BSSimpleList<TESRegionData*>* node = list->next;  // src: GUESS (medium) (node taken from list+8)
        if (node) {
            // unlink node from the list, then free it
            list->next = node->next;
            list->item = node->item;
            node->next = 0;
            DrainList(node, 0, 0);
            operator_delete_sized(node, 0x10);
        } else {
            list->item = 0;
        }
        if (list->bOwnsDataMemory) {
            // flag set: release the saved head through its vtable slot 0
            if (prevHead)
                ((void (*)(void*, int))(*(TESRegionData_vtbl**)prevHead)->__vecDelDtor)(prevHead, 1);
        }
    }
    return result;
}

// sub_140251400  name: TESRegionDataList::Find  // src: FO4_PDB (TESRegionDataList::Find, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.857), agrees with candidate rank 1)
// Linked-list find: first node whose object's vslot[+0x18](obj) == key; returns obj or 0.
TESRegionData* TESRegionDataList::Find(int key /* src: GUESS (medium) */) {
    SKD_FN(140251400);
    clib::BSSimpleList<TESRegionData*>* node = (clib::BSSimpleList<TESRegionData*>*)this;  // src: GUESS (medium)
    if (!node) return nullptr;
    for (;;) {
        TESRegionData* obj = node->item;  // src: GUESS (medium)
        if (obj) {
            if (obj->GetType() == key) return obj;
        }
        node = node->next;
        if (!node) return nullptr;
    }
}

// sub_140251470  name: TESRegionDataList::Validate  // src: FO4_PDB (TESRegionDataList::Validate, exact hash of the masked bytes, unique on both sides)
// sub_140251470: 0 as soon as the first entry's data is not valid, else 1. The original never moves on to the next
//   entry: a list whose first entry is valid keeps it in this loop.
char TESRegionDataList::Validate() {
    SKD_FN(140251470);
    for (TESRegionDataList* list = this; list;) {
        TESRegionData* data = list->item;
        if (!data) break;
        char isValid = (*(char (**)(void*))(*(char**)data + 0x38))(data);  // src: GUESS (medium)
        if (!isValid) return isValid;
    }
    return 1;
}

// sub_1402514b0  name: TESRegionDataList::Initialize  // src: FO4_PDB (TESRegionDataList::Initialize, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.960), agrees with candidate rank 1)
long long TESRegionDataList::Initialize(long long apRegion /* name src: FO4_PDB */) {
    SKD_FN(1402514b0);
    void** objects /* src: GUESS (medium) */ = (void**)this;
    long long result;
    if (objects) {
        while (*objects)
            result = (*(long long (**)(void*, long long))(*(char**)*objects + 0x10))(*objects, apRegion);
    }
    return result;
}

// sub_140251000  name: TESRegionDataList::RemoveItem  // src: GUESS (confidence: medium) (unlinks matching node from head-based list, falls back to form ID lookup, optionally deletes item)
// sub_140251000: removes an element from a singly-linked list by pointer or key, freeing the list node and optionally deleting the item
char TESRegionDataList::RemoveItem(TESRegionData* apData /* name src: FO4_PDB */) {
    SKD_FN(140251000);
    ListContainer* list /* src: GUESS (medium) */ = (ListContainer*)this;
    try {
        TESRegionData* target = apData;  // src: GUESS (medium)
        if (!apData) return 0;

        ListNode* curr = &list->head;  // src: GUESS (medium)
        if (list) {
            while (curr->item != apData) {
                curr = curr->next;
                if (!curr) goto find_by_id;
            }
        } else {
        find_by_id:
            // Fall back to resolving the item's id and removing by key
            int form_id = ((int (*)(void*))(*(const TESRegionData_vtbl**)apData)->GetType)(apData);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            target = TESRegionDataList_Find((TESRegionDataList*)list, form_id);
        }

        if (!target) return 0;

        ListNode* next_node = list->head.next;  // src: GUESS (high)
        if (next_node || list->head.item) {
            ListNode* node = &list->head;  // src: GUESS (medium)
            ListNode* prev = &list->head;  // src: GUESS (medium)
            while (node->item != target) {
                prev = node;
                node = node->next;
                if (!node) goto finish;
            }
            if (node == &list->head) {
                // Head match: pull the next node up into the head slot
                if (next_node) {
                    list->head.next = next_node->next;
                    list->head.item = next_node->item;
                    next_node->next = nullptr;
                    ((void (*)(ListNode* a1, DrainCallback a2, Opaque_1402515a0_callbackArg* a3))DrainList)(next_node, nullptr, nullptr);
                    ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(next_node));
                } else {
                    list->head.item = nullptr;
                }
            } else {
                prev->next = node->next;
                node->next = nullptr;
                ((void (*)(ListNode* a1, DrainCallback a2, Opaque_1402515a0_callbackArg* a3))DrainList)(node, nullptr, nullptr);
                ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(node));
            }
        }
    finish:
        if (list->delete_items) {
            ((PolymorphicObject*)target)->DeletingDtor(1);
        }
        return 1;
    } catch (...) {
        throw;
    }
}
