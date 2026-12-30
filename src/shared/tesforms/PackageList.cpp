// PackageList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageList.h
#include "types/PackageList.h"
#include "types/Struct_1404a2c50.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/PackageList__IPackageVisitor.h"
#include "global_names.h"  // global names
extern "C" void PackageList_FreePackageList(Struct_1404a2c50* self /* src: GUESS (low) */);
extern "C" long long sub_1404a3040(Struct_1404a2c50* self /* src: GUESS (low) */);
// Opaque_1404a2670_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a2670_head;
struct MemoryManager;
struct Opaque_1404a2670_value;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Node {
    void* val;
    Node* next;
};
}
extern "C" void BSSimpleList_RemoveAll_a32a0(Struct_1404a2c50*, void*, unsigned long long);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
struct Opaque_1404a2f10_value;
namespace {
// Struct_1404a2f10_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a2f10_cursor {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1404a2f10_cursor) == 0x10, "Struct_1404a2f10_cursor layout");
}
namespace {
// Struct_1404a2ff0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a2ff0_list {
    long long package;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a2ff0_list) == 0x10, "Struct_1404a2ff0_list layout");
}
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

// sub_1404a2620  name: PackageList::~PackageList  // src: FO4_PDB (??1PackageList@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 11.6)
long long PackageList::Destruct_1404a2620() {
    SKD_FN(1404a2620);
    Struct_1404a2c50* self /* src: GUESS (low) */ = (Struct_1404a2c50*)this;
    try {
        PackageList_FreePackageList(self);
    } catch (...) { throw; }
    return sub_1404a3040(self);
}

// sub_1404a2670  name: PackageList::AddPackage  // src: FO4_PDB (?AddPackage@PackageList@@QEAAXPEAVTESPackage@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.5 above the next one)
// sub_1404a2670: append a value to a singly linked list tail (node = {value, next}), allocating a new node via MM when the tail slot is occupied.
void PackageList::AddPackage(void* value__p) {
    SKD_FN(1404a2670);
    Opaque_1404a2670_head* head /* src: GUESS (medium) */ = (Opaque_1404a2670_head*)this;
    Opaque_1404a2670_value* value /* src: GUESS (medium) */ = (Opaque_1404a2670_value*)value__p;
    if (value) {
        Node* self = (Node*)head;  // src: GUESS (medium) list head node
        Node* tail = self;  // src: GUESS (high) last node in the list
        Node* cur = self->next;  // src: GUESS (high) walks toward the tail
        for (tail = self; cur; cur = cur->next)
            tail = cur;
        if (tail->val) {
            // tail slot is occupied, so link a freshly allocated node after it
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Node* newNode = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) node from MM
            if (newNode) {
                newNode->val = value;
                newNode->next = 0;
                tail->next = newNode;
            } else {
                tail->next = 0;
            }
        } else {
            tail->val = value;
        }
    }
}

// sub_1404a2c50  name: PackageList::FreePackageList  // src: FO4_PDB (?FreePackageList@PackageList@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 5.8)
Struct_1404a2c50* PackageList::FreePackageList() {
    SKD_FN(1404a2c50);
    Struct_1404a2c50* list /* src: GUESS (medium) */ = (Struct_1404a2c50*)this;
    Struct_1404a2c50* node = list->next;  // src: GUESS (medium)
    void* linkSlot = 0;  // src: GUESS (medium)
    if (node) {
        do {
            linkSlot = &node->next;
            node = node->next;
            *(void**)linkSlot = 0;
            Struct_1404a2c50* cur = list->next;  // src: GUESS (low)
            if (cur) {
                BSSimpleList_RemoveAll_a32a0(cur, 0, 0);
                operator_delete_sized(cur, 0x10);
            }
            list->next = node;
        } while (node);
        list->package = 0;
    } else {
        list->package = 0;
    }
    return (Struct_1404a2c50*)linkSlot;  // src: GUESS (low)
}

// sub_1404a2f10  name: PackageList::Copy  // src: FO4_PDB (?Copy@PackageList@@QEAAXPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404a2f10: call sub_1404a2c50(list); append non-null a2 chain values to list list via 0x10-byte MM nodes.
Struct_1404a2c50* PackageList::Copy(Struct_1404a2c50* cursor /* src: GUESS (medium) walks source chain */) {
    SKD_FN(1404a2f10);
    Struct_1404a2c50* list /* src: GUESS (medium) list head */ = (Struct_1404a2c50*)this;
    Struct_1404a2c50* node = (Struct_1404a2c50*)((void* (*)(void* list))PackageList_FreePackageList)(list);  // src: GUESS (medium) last allocated or walked node
    if (cursor->next || cursor->package) {
        do {
            Opaque_1404a2f10_value* value = (Opaque_1404a2f10_value*)(cursor->package);  // src: GUESS (medium) chain value to append
            if (value) {
                Struct_1404a2c50* tail = list;  // src: GUESS (medium) last node of list
                node = list->next;
                for (; node; node = node->next)
                    tail = node;
                if (tail->package) {
                    // one-time init of the memory manager slot
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    node = (Struct_1404a2c50*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                    if (node) {
                        node->package = value;
                        node->next = 0;
                        tail->next = node;
                    } else {
                        node = 0;
                        tail->next = 0;
                    }
                } else {
                    tail->package = value;
                }
            }
            cursor = cursor->next;
        } while (cursor);
    }
    return node;  // src: GUESS (low)
}

// sub_1404a2ff0  name: PackageList::VisitPackages  // src: LE_MAP (?VisitPackages@PackageList@@QBEXAAUIPackageVisitor@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404a2ff0 -- walk a singly-linked list (value@0, next@8), invoking visitor->vfunc[0](visitor, value) while it returns 1
void PackageList::VisitPackages(PackageList__IPackageVisitor* visitor) {
    SKD_FN(1404a2ff0);
    Struct_1404a2ff0_list* list = (Struct_1404a2ff0_list*)this;
    while (list != 0) {
        if (list->package == 0) break;
        long long value = list->package;  // src: GUESS (medium) list node payload
        list = (Struct_1404a2ff0_list*)list->next;
        int visitResult = ((int (*)(void*, long long))(*(const PackageList__IPackageVisitor_vtbl**)visitor)->VisitPackage)(visitor, value);  // src: GUESS (medium) visitor callback result
        if (visitResult != 1) break;
    }
}
