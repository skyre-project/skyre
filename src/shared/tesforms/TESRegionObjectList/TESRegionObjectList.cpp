// TESRegionObjectList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionObjectList.h
#include "polymorphic_object.h"
#include "types/TESRegionObjectList.h"
#include "types/Struct_1402589f0.h"
#include <windows.h>
#include "types/MemoryManager.h"
#include "types/Struct_140258710.h"
#include "types/Struct_140258810.h"
#include "types/TESRegionGrassObject.h"
#include "global_names.h"  // global names
#include <stddef.h>
#include <new>
#include "types/TESForm.h"
// Opaque_1402590e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402590e0_a3;

// Opaque_140258d90_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140258d90_item;
extern "C" void* ClearSinglyLinkedList_590e0(Struct_1402589f0* head, void* (*destroyFn)(void*, void*), Opaque_1402590e0_a3* ctx);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
#include <stdint.h>
struct MemoryManager;
struct TESRegionObject;
namespace {
// Struct_140258d90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258d90_node {
    void* regionObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258d90_node) == 0x10, "Struct_140258d90_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" TESRegionObject* TESRegionObject_Copy(TESRegionObject* item, bool b, TESRegionObject* c);  // 140258110
extern "C" char TESRegionObjectList_Add(void* self, void* item);  // 140258810
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14180a4a8[];
extern "C" char vtbl_14180a4a8[];
namespace {
// Struct_140258810_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140258810_self {
    unsigned char _pad_0[0x8];
    unsigned char item[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRegionObjectList)
};
static_assert(sizeof(Struct_140258810_self) == 0x10, "Struct_140258810_self layout");
}
namespace {
struct Struct_140258810_node;
}
namespace {
// Struct_140258810_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140258810_node {
    unsigned char _pad_0[0x8];
    Struct_140258810_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258810_node) == 0x10, "Struct_140258810_node layout");
}
namespace {
// Struct_140258810_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258810_slot {
    void* regionObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258810_slot) == 0x10, "Struct_140258810_slot layout");
}
namespace {
// Struct_140258c00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140258c00_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140258c00_unk00) == 0x18, "Struct_140258c00_unk00 layout");
}
namespace {
// Struct_140258c00_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140258c00_unk00_2 {
    unsigned char _pad_0[0x40];
    TESRegionObjectList* children;  // 40  src: GUESS (low) (field of TESRegionObject)
};
static_assert(sizeof(Struct_140258c00_unk00_2) == 0x48, "Struct_140258c00_unk00_2 layout");
}
namespace {
// Struct_140258c00_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258c00_cursor {
    void* regionObject;                        // 00  src: GUESS (medium)
    Struct_140258c00_cursor* next;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258c00_cursor) == 0x10, "Struct_140258c00_cursor layout");
}
extern "C" char TESRegionObjectList_IsInListTOL(TESRegionObjectList* list /* src: GUESS (medium) */, TESRegionGrassObject* target /* src: GUESS (medium) */, unsigned char skipFilter /* src: GUESS (low) */, unsigned char useFilter /* src: GUESS (low) */);
extern "C" void* RTDynamicCast_a97da(void* obj, long edx, void* from, void* to, int flag);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e2358[];
extern "C" void* sub_140258f80(void* list);
namespace {

struct RegionObj {
    void (**vtbl)(RegionObj*, uint32_t);
};

struct ListNode {
    RegionObj* item;
    ListNode* next;

    ~ListNode() noexcept(false) {
        sub_140258f80(this);
    }
};

struct TESRegionObjectList_140259000 {
    void* vtbl;
    ListNode head;
    uint8_t ownsObjects;
    uint8_t pad19[3];
    uint32_t count;

    __forceinline ~TESRegionObjectList_140259000() noexcept {
        vtbl = ((void**)vtbl_14180a4a8);
        for (RegionObj* cur = head.item; cur; cur = head.item) {
            ListNode* nextNode = head.next;
            if (nextNode) {
                head.next = nextNode->next;
                head.item = nextNode->item;
                nextNode->next = nullptr;
                nextNode->ListNode::~ListNode();
                ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(nextNode));
            } else {
                head.item = nullptr;
            }
            if (ownsObjects) {
                if (cur) {
                    cur->vtbl[0](cur, 1);
                }
            }
        }
        count = 0;
    }
};

}
namespace {
// Struct_1402588d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESRegionObjectList at the same offsets
struct Struct_1402588d0_self {
    unsigned char _pad_0[0x8];
    unsigned char item[0x8];           // 08
    void* next;                        // 10
    char ownsTESRegionObjectMemory;                         // 18
    unsigned char _pad_19[0x3];
    int count;  // 1C
};
static_assert(sizeof(Struct_1402588d0_self) == 0x20, "Struct_1402588d0_self layout");
}
// 1402590e0
namespace {
struct Node {
    void* key;
    Node* next;
};
}
// sub_140258d10: recursive search of node list (vtbl+0x10 key match on +0x14, recurse into +0x40 child list)
namespace {
// Struct_140258d10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140258d10_unk00 {
    unsigned char _pad_0[0x40];
    long long children;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258d10_unk00) == 0x48, "Struct_140258d10_unk00 layout");
}
namespace {
// Struct_140258d10_r2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140258d10_r2 {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258d10_r2) == 0x18, "Struct_140258d10_r2 layout");
}
namespace {
// Struct_140258d10_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258d10_slot {
    long long regionObject;                    // 00  src: GUESS (medium)
    Struct_140258d10_slot* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258d10_slot) == 0x10, "Struct_140258d10_slot layout");
}
extern "C" long long TESRegionObjectList_FindByFormID(long long node, unsigned int key);  // 140258d10
namespace {
// Struct_140258ea0_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140258ea0_container {
    unsigned char _pad_0[0x8];
    unsigned char item[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRegionObjectList)
};
static_assert(sizeof(Struct_140258ea0_container) == 0x10, "Struct_140258ea0_container layout");
}
// Opaque_140258ea0_children: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140258ea0_children;
namespace {
// Struct_140258ea0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258ea0_cursor {
    void* regionObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258ea0_cursor) == 0x10, "Struct_140258ea0_cursor layout");
}
namespace {
// Struct_140258ea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258ea0_node {
    unsigned char _pad_0[0x8];
    void* form;  // 08  // src: FO4_PDB (confidence: high) (TESRegionObject::pForm)
    unsigned char _pad_10[0x8];
    short unk18;                        // 18
    short radius;                        // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x24];
    void* children;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140258ea0_node) == 0x48, "Struct_140258ea0_node layout");
}
extern "C" char DAT_1420dba80[];
extern "C" void* TESRegionObjectList_CheckForZeroRadius(Opaque_140258ea0_children* container /* src: GUESS (medium) */, Struct_140258ea0_node* parentNode /* src: GUESS (medium) */);

// sub_1402589f0  name: TESRegionObjectList::Clear  // src: FO4_PDB (TESRegionObjectList::Clear, Diaphora partial match (Local affinity, ratio 0.719), agrees with candidate rank 1)
void TESRegionObjectList::Clear() {
    SKD_FN(1402589f0);
    Struct_1402589f0* node = (Struct_1402589f0*)this->item;  // src: GUESS (medium) (head of active list)
    if (!node) {
        this->count = 0;
        return;
    }
    do {
        Struct_1402589f0* unlinked = (Struct_1402589f0*)this->next;  // src: GUESS (medium) (second list, popped first)
        if (unlinked) {
            this->next = unlinked->next;
            this->item = unlinked->item;
            unlinked->next = 0;
            ClearSinglyLinkedList_590e0(unlinked, 0, 0);
            operator_delete_sized(unlinked, 0x10);
        } else {
            this->item = 0;
        }
        // flag at +0x18 selects whether the node's vtable slot 0 is called (destroy with free)
        if (this->ownsTESRegionObjectMemory && node)
            ((PolymorphicObject*)node)->DeletingDtor(1);
        node = (Struct_1402589f0*)this->item;
    } while (node);
    this->count = 0;
}

// sub_140258d90  name: TESRegionObjectList::Copy  // src: FO4_PDB (TESRegionObjectList::Copy, grow rv6 G1)
// Walks the list at a1+8; when a2 is null allocates a TESRegionObjectList-style object (flag from a1+0x18) and fills it from the list.
TESRegionObjectList* TESRegionObjectList::Copy(TESRegionObjectList* apCopyInto /* name src: FO4_PDB */) {
    SKD_FN(140258d90);
    Struct_140258d90_node* node = (Struct_140258d90_node*)&this->item;  // list head at +8 (src: GUESS (high))
    TESRegionObjectList* result = apCopyInto;  // src: GUESS (medium)
    if (!this)
        node = 0;
    if (!apCopyInto) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = (TESRegionObjectList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        if (result) {
            char flag = this->ownsTESRegionObjectMemory;  // src: GUESS (medium)
            result->item = 0;
            result->next = 0;
            *(void**)result = TESRegionObjectList_vftable;
            result->ownsTESRegionObjectMemory = flag;
            result->count = 0;
        } else {
            result = 0;
        }
    }
    for (; node; node = (Struct_140258d90_node*)node->next) {
        Opaque_140258d90_item* item = (Opaque_140258d90_item*)node->regionObject;  // list entry payload (src: GUESS (medium))
        if (!item)
            break;
        if (result->ownsTESRegionObjectMemory) {
            char* entry = (char*)TESRegionObject_Copy((TESRegionObject*)item, 1, 0);  // src: GUESS (medium)
            if (!TESRegionObjectList_Add(result, entry) && entry)
                ((PolymorphicObject*)entry)->DeletingDtor(1);
        } else {
            TESRegionObjectList_Add(result, item);
        }
    }
    return result;
}

// sub_140258710  name: TESRegionObjectList::TESRegionObjectList  // src: EXE (RTTI TESRegionObjectList; stores vtbl_14180a4a8 as its own vptr)
// TESRegionObjectList::ctor (sub_140258710)
Struct_140258710* TESRegionObjectList::Construct_140258710(bool ownsFlag /* src: GUESS (high) */) {
    SKD_FN(140258710);
    Struct_140258710* self = (Struct_140258710*)this;
    TESRegionObjectList* p = (TESRegionObjectList*)self;
    self->childListHead = 0;
    self->unk10 = 0;
    *(void**)p = vtbl_14180a4a8;
    self->unk18 = ownsFlag;
    self->unk1C = 0;
    return self;
}

// sub_140258810  name: TESRegionObjectList::Add  // src: FO4_PDB (?Add@TESRegionObjectList@@QEAA_NPEAVTESRegionObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 7.3)
// sub_140258810: append a2 to the intrusive list at a1+0x10 (alloc node if tail occupied), ++count at +0x1C; returns true (false if a2 null)
char TESRegionObjectList::Add(void* item /* src: GUESS (medium) */) {
    SKD_FN(140258810);
    Struct_140258810* self = (Struct_140258810*)this;
    if (!item)
        return 0;
    Struct_140258810_node* node = (Struct_140258810_node*)self->unk10;  // src: GUESS (medium) first list node
    Struct_140258810_slot* slot = (Struct_140258810_slot*)((Struct_140258810_self*)self)->item;  // src: GUESS (medium) link slot to fill
    while (node) {
        slot = (Struct_140258810_slot*)node;
        node = node->next;
    }
    if (slot->regionObject) {
        // allocate a new link node when the tail slot is already occupied
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        void** newNode = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        if (newNode) {
            *newNode = item;
            newNode[1] = 0;
            slot->next = newNode;
        } else {
            slot->next = 0;
        }
    } else {
        slot->regionObject = item;
    }
    ++self->unk1C;
    return 1;
}

// sub_140258c00  name: TESRegionObjectList::IsInListTOL  // src: FO4_PDB (order: between 1402589f0 and 140258d90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 247, here 253)
// sub_140258c00: recursive search of a node list rooted at a1+8 for value a2, descending via node+0x40 under a3/a4 filters.
char TESRegionObjectList::IsInListTOL(TESRegionGrassObject* target /* src: GUESS (low) */, unsigned char skipFilter /* src: GUESS (low) */, unsigned char useFilter /* src: GUESS (low) */) {
    SKD_FN(140258c00);
    TESRegionObjectList* list /* src: GUESS (low) */ = this;
    if (!target)
        return 0;
    Struct_140258c00_cursor* slot = (Struct_140258c00_cursor*)&list->item;  // src: GUESS (medium) list head at +8
    if (slot) {
        do {
            if (slot->regionObject == target)
                return 1;
            slot = slot->next;
        } while (slot);
    }
    if (!skipFilter && !useFilter)
        return 0;
    Struct_140258c00_cursor* cursor = (Struct_140258c00_cursor*)&list->item;  // src: GUESS (medium) second walk from list head
    if (!list)
        cursor = nullptr;
    if (!cursor)
        return 0;
    while (cursor->regionObject) {
        Struct_140258c00_cursor* node = (Struct_140258c00_cursor*)cursor->regionObject;  // src: GUESS (medium) current list node
        // Filter: skipFilter bypasses the test; otherwise a virtual check on node, then a global-keyed lookup.
        if (skipFilter ||
            (useFilter &&
             (*(void* (**)(void*))((Struct_140258c00_unk00*)node->regionObject)->unk10)(node) &&
             (node = (Struct_140258c00_cursor*)cursor->regionObject) &&
             RTDynamicCast_a97da(node->next, 0, TESForm_TypeDescriptor, TESLandTexture_TypeDescriptor, 0))) {
            if (TESRegionObjectList_IsInListTOL(((Struct_140258c00_unk00_2*)cursor->regionObject)->children, target, skipFilter, useFilter))  // src: GUESS (low)
                return 1;
        }
        cursor = cursor->next;
        if (!cursor)
            return 0;
    }
    return 0;
}

// sub_140259000  name: TESRegionObjectList::~TESRegionObjectList  // src: GUESS (confidence: high) (scalar deleting destructor; calls inlined list-clearing dtor, then frees self when flags&1)
// sub_140259000: TESRegionObjectList scalar deleting destructor
void* TESRegionObjectList::Destruct_140259000(uint32_t flags) {
    SKD_FN(140259000);
    TESRegionObjectList_140259000* self = (TESRegionObjectList_140259000*)this;
    self->TESRegionObjectList_140259000::~TESRegionObjectList_140259000();
    if (flags & 1) {
        ((void (*)(__int64 aw1))operator_delete_sized)(reinterpret_cast<__int64>(self));
    }
    return self;
}

// sub_1402588d0  name: TESRegionObjectList::RemoveObject  // src: GUESS (confidence: medium) (unlinks node matching a2 from list at a1+8, decrements count at +0x1C, calls a2's virtual slot 0 if )
// locals: src: GUESS (confidence: medium) (named from their use)
// Removes node keyed by a2 from intrusive list at a1+8; frees it; decrements count; notifies if flagged.
char TESRegionObjectList::RemoveObject(void (***item)(void*, int) /* src: GUESS (medium) */) {
    SKD_FN(1402588d0);
    Struct_1402588d0_self* self /* src: GUESS (medium) */ = (Struct_1402588d0_self*)this;
    Node* head;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* first;  // src: GUESS (medium)
    Node* node;  // src: GUESS (medium)
    Node* prev;  // src: GUESS (medium)
    if (!item)
        return 0;
    head = (Node*)&self->item;
    cur = head;
    if (!head)
        return 0;
    while ((void*)cur->key != (void*)item) {
        cur = cur->next;
        if (!cur)
            return 0;
    }
    first = (Node*)self->next;
    if (first || head->key) {
        node = head;
        prev = head;
        while ((void*)node->key != (void*)item) {
            prev = node;
            node = node->next;
            if (!node)
                goto LABEL_18;
        }
        if (node != head) {
            prev->next = node->next;
            node->next = 0;
            ((void* (*)(void* p, void* (*a2)(void*, void*), void* victimSlot))ClearSinglyLinkedList_590e0)(node, 0, 0);
            operator_delete_sized(node, 16);
        } else if (first) {
            self->next = first->next;
            head->key = first->key;
            first->next = 0;
            ((void* (*)(void* p, void* (*a2)(void*, void*), void* victimSlot))ClearSinglyLinkedList_590e0)(first, 0, 0);
            operator_delete_sized(first, 16);
        } else {
            head->key = 0;
        }
    }
LABEL_18:
    --self->count;
    if (self->ownsTESRegionObjectMemory)
        ((PolymorphicObject*)item)->DeletingDtor(1);
    return 1;
}

// sub_140258d10  name: TESRegionObjectList::FindByFormID  // src: FO4_PDB (order: between 1402589f0 and 140258d90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 127, here 122)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140258d10: recursive search of node list (vtbl+0x10 key match on +0x14, recurse into +0x40 child list)
long long TESRegionObjectList::FindByFormID(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(140258d10);
    long long node /* src: GUESS (low) */ = (long long)this;
    if (key == 0)
        return 0;
    Struct_140258d10_slot* slot = (Struct_140258d10_slot*)(node ? (long long*)(node + 8) : (long long*)0);  // src: GUESS (medium)
    if (!slot)
        return 0;
    while (slot->regionObject) {
        void* obj = (void*)slot->regionObject;  // src: GUESS (medium)
        long long r = (*(long long (**)(void*))(*(char**)obj + 0x10))(obj);  // src: GUESS (low)
        if (r) {
            void* obj2 = (void*)slot->regionObject;  // src: GUESS (medium)
            Struct_140258d10_r2* lookedNode = (Struct_140258d10_r2*)(*(long long (**)(void*))(*(char**)obj2 + 0x10))(obj2);  // src: GUESS (low)
            if (lookedNode->formId == key)
                return slot->regionObject;  // src: GUESS (low)
        }
        // recurse into this entry's child list at +0x40
        long long res = TESRegionObjectList_FindByFormID(((Struct_140258d10_unk00*)slot->regionObject)->children, key);  // src: GUESS (medium)
        if (res)
            return res;
        slot = slot->next;
        if (!slot)
            return 0;
    }
    return 0;
}

// sub_140258ea0  name: TESRegionObjectList::CheckForZeroRadius  // src: FO4_PDB (order: between 140258d90 and 1402595a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 218, here 218)
// Recursive search of a linked list for a TESBoundObject-typed node with matching flags, descending into children.
void* TESRegionObjectList::CheckForZeroRadius(void* parentNode__p) {
    SKD_FN(140258ea0);
    Opaque_140258ea0_children* container /* src: GUESS (medium) */ = (Opaque_140258ea0_children*)this;
    Struct_140258ea0_node* parentNode /* src: GUESS (medium) */ = (Struct_140258ea0_node*)parentNode__p;
    Struct_140258ea0_cursor* cursor = (Struct_140258ea0_cursor*)((Struct_140258ea0_container*)container)->item;  // src: GUESS (medium) list head slot
    if (!container)
        cursor = 0;
    while (cursor) {
        Struct_140258ea0_node* node = (Struct_140258ea0_node*)cursor->regionObject;  // src: GUESS (medium) list entry
        if (!node)
            break;
        TESForm* boundObj = (TESForm*)node->form;  // src: GUESS (medium) payload object
        if (boundObj) {
            // RTTI check: payload must be the bound-object type to be a candidate
            if (RTDynamicCast_a97da(boundObj, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0)) {
                if (!node->radius)
                    return node;  // src: GUESS (low) flag at +0x1A clear means direct match
                if (parentNode) {
                    TESForm* parentBound = (TESForm*)parentNode->form;  // src: GUESS (medium) parent payload object
                    if (parentBound && RTDynamicCast_a97da(parentBound, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0) && !node->unk18)
                        return node;  // src: GUESS (low) match against parent's payload
                }
            }
        }
        Opaque_140258ea0_children* children = (Opaque_140258ea0_children*)node->children;  // src: GUESS (medium) child list
        if (children) {
            void* found = TESRegionObjectList_CheckForZeroRadius(children, node);  // src: GUESS (medium) recurse into child list
            if (found)
                return found;  // src: GUESS (low) first match in subtree
        }
        cursor = (Struct_140258ea0_cursor*)cursor->next;  // next entry
    }
    return 0;
}
