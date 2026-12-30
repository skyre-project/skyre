// TESRegionGrassObjectList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionGrassObjectList.h
#include "polymorphic_object.h"
#include "types/TESRegionGrassObjectList.h"
#include <stdint.h>
#include "types/TESRegionGrassObject.h"
#include "types/MemoryManager.h"
#include "types/Struct_1402549f0.h"
#include <stddef.h>
#include "types/Struct_1402546b0.h"
#include "types/Struct_1402545b0.h"
#include "global_names.h"  // global names
extern "C" char vtbl_14180a0b8[];
extern "C" void* BSSimpleList_TESRegionGrassObject_dtor(void* self);  // 140254e90
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct ListNode {
    void* item;
    ListNode* next;
    __forceinline ~ListNode() { BSSimpleList_TESRegionGrassObject_dtor(this); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }
};
struct TESRegionGrassObjectList_1402545e0 {
    void* vtbl;
    ListNode head;
    uint8_t ownsItems;
    uint8_t pad[3];
    uint32_t count;

    __forceinline ~TESRegionGrassObjectList_1402545e0() {
        vtbl = vtbl_14180a0b8;
        // Drain the list: unlink each node, then release its item if this list owns it.
        for (void* item = head.item; item; item = head.item) {  // src: GUESS (high)
            ListNode* node = head.next;  // src: GUESS (high)
            if (node) {
                head.next = node->next;
                head.item = node->item;
                node->next = nullptr;
                delete node;  // src: GUESS (low)
            } else {
                head.item = nullptr;
            }
            if (ownsItems && item)
                ((PolymorphicObject*)item)->DeletingDtor(1);
        }
        count = 0;
    }
};
}
namespace {
struct ListNode_140254f10 {
    void* item;
    ListNode_140254f10* next;
    __forceinline ~ListNode_140254f10() { BSSimpleList_TESRegionGrassObject_dtor(this); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }
};
struct TESRegionGrassObjectList_140254f10 {
    void* vtbl;
    ListNode_140254f10 head;
    uint8_t ownsItems;
    uint8_t pad[3];
    uint32_t count;

    __forceinline ~TESRegionGrassObjectList_140254f10() {
        vtbl = vtbl_14180a0b8;
        for (void* i = head.item; i; i = head.item) {
            ListNode_140254f10* n = head.next;
            if (n) {
                head.next = n->next;
                head.item = n->item;
                n->next = nullptr;
                delete n;
            } else {
                head.item = nullptr;
            }
            if (ownsItems && i)
                ((PolymorphicObject*)i)->DeletingDtor(1);
        }
        count = 0;
    }
};
}
namespace {
// Struct_1402547c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402547c0_cur {
    void* grassObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402547c0_cur) == 0x10, "Struct_1402547c0_cur layout");
}
namespace {
// Struct_1402547c0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESRegionGrassObjectList at the same offsets
struct Struct_1402547c0_list {
    unsigned char _pad_0[0x8];
    unsigned char item[0x8];           // 08
    void* next;                        // 10
    unsigned char _pad_18[0x4];
    int count;  // 1C
};
static_assert(sizeof(Struct_1402547c0_list) == 0x20, "Struct_1402547c0_list layout");
}
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
struct TESRegionGrassObjectList;
extern "C" void* TESRegionGrassObjectList_Find(TESRegionGrassObjectList* self, int a, int b);  // 140254c30
extern "C" void BSSimpleList_TESRegionGrassObject_RemoveAll(Struct_1402549f0* n, void*, unsigned long long);  // 140254ff0
// 1415a743c
namespace {
typedef void* (*VF1)(void*);
typedef void (*VF2)(void*, int);
__forceinline void* VC(void* o, int off) { return (*(VF1*)(*(char**)o + off))(o); }
}
namespace {
}
// Opaque_140254c30_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140254c30_subObj;
namespace {
// Struct_140254c30_objType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140254c30_objType {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140254c30_objType) == 0x18, "Struct_140254c30_objType layout");
}
namespace {
// Struct_140254c30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140254c30_node {
    void* grassObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140254c30_node) == 0x10, "Struct_140254c30_node layout");
}
namespace {
// Struct_140254ce0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140254ce0_node {
    void* grassObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140254ce0_node) == 0x10, "Struct_140254ce0_node layout");
}
extern "C" char DAT_14180a0b8[];
extern "C" bool BSSimpleList_PushBackUnique(void* self, void* obj);  // 1402546b0
namespace {
// Struct_140254de0_listHead: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140254de0_listHead {
    unsigned char _pad_0[0x8];
    unsigned char objects[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140254de0_listHead) == 0x10, "Struct_140254de0_listHead layout");
}
// Opaque_1402503d0_srcSub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402503d0_srcSub;
namespace {
// Struct_140254de0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140254de0_node {
    void* grassObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140254de0_node) == 0x10, "Struct_140254de0_node layout");
}
namespace {
// Struct_1402549f0_self: the part of an object this function uses; src: SHAPE (a view, used as TESRegionGrassObjectList by the code it comes from or goes to, field names from there)
struct Struct_1402549f0_self {
    unsigned char _pad_0[0x8];
    unsigned char item[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402549f0_self) == 0x10, "Struct_1402549f0_self layout");
}
namespace {
// Struct_1402549f0_entryInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402549f0_entryInfo {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402549f0_entryInfo) == 0x18, "Struct_1402549f0_entryInfo layout");
}
namespace {
// Struct_1402549f0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402549f0_cur {
    void* grassObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402549f0_cur) == 0x10, "Struct_1402549f0_cur layout");
}

// sub_1402545e0  name: TESRegionGrassObjectList::~TESRegionGrassObjectList  // src: GUESS (confidence: high) (wrapper explicitly calls the class destructor, which drains the item list and resets vtable)
// sub_1402545e0: TESRegionGrassObjectList destructor
void TESRegionGrassObjectList::Destruct() {
    SKD_FN(1402545e0);
    TESRegionGrassObjectList_1402545e0* self = (TESRegionGrassObjectList_1402545e0*)this;
    self->TESRegionGrassObjectList_1402545e0::~TESRegionGrassObjectList_1402545e0();
}

// sub_140254f10  name: TESRegionGrassObjectList::`scalar deleting destructor'  // src: LE_MAP (??_GTESRegionGrassObjectList@@UAEPAXI@Z, matched by vtable slot 0x0 of TESRegionGrassObjectList)
// sub_140254f10: TESRegionGrassObjectList scalar deleting destructor
TESRegionGrassObjectList* TESRegionGrassObjectList::DeletingDtor(unsigned int flags) {
    SKD_FN(140254f10);
    TESRegionGrassObjectList_140254f10* self = (TESRegionGrassObjectList_140254f10*)this;
    self->TESRegionGrassObjectList_140254f10::~TESRegionGrassObjectList_140254f10();
    if (flags & 1)
        operator_delete_sized((__int64)self);
    return (TESRegionGrassObjectList*)self;
}

// sub_1402547c0  name: TESRegionGrassObjectList::AddTailSimple  // src: FO4_PDB (?AddTailSimple@TESRegionGrassObjectList@@QEAAXPEAVTESRegionGrassObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.0)
// sub_1402547c0 -- append-or-count: a null payload just bumps the counter at +0x1c; otherwise walk the list at
// +0x10 to its tail and append a pooled node holding the payload (or store into an empty tail), then bump +0x1c.
void TESRegionGrassObjectList::AddTailSimple(TESRegionGrassObject* payload /* src: GUESS (medium) */) {
    SKD_FN(1402547c0);
    Struct_1402547c0_list* list /* src: GUESS (medium) */ = (Struct_1402547c0_list*)this;
    if (payload == nullptr) {
        // null payload only counts
        (list->count)++;
        return;
    }
    void** node = (void**)list->next;  // src: GUESS (medium) head of the chain
    Struct_1402547c0_cur* tail = (Struct_1402547c0_cur*)&list->item;  // src: GUESS (medium) slot that receives the payload when the chain is empty
    Struct_1402547c0_cur* cur;  // src: GUESS (medium) walker
    // walk to the last link (or the head slot if the chain is empty)
    while ((cur = (Struct_1402547c0_cur*)node) != nullptr) {
        tail = cur;
        node = (void**)cur->next;
    }
    if (tail->grassObject != nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        // allocate a 16-byte link node from the pool
        node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        if (node != nullptr) {
            node[0] = payload;
            node[1] = nullptr;
        }
        tail->next = node;
        (list->count)++;
        return;
    }
    tail->grassObject = payload;
    (list->count)++;
}

// sub_140254890  name: TESRegionGrassObjectList::RemoveTOL  // src: FO4_PDB (?RemoveTOL@TESRegionGrassObjectList@@QEAA_NPEAVTESRegionGrassObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.7)
// Lookup-and-remove node from intrusive list at a1+8/a1+0x10; decrements counter; returns success.
char TESRegionGrassObjectList::RemoveTOL(char* handle /* src: GUESS (medium) */) {
    SKD_FN(140254890);
    TESRegionGrassObjectList* list /* src: GUESS (medium) */ = this;
    unsigned filter;  // src: GUESS (low)
    void* found;  // src: GUESS (medium)
    void** head;  // src: GUESS (medium)
    Struct_1402549f0* first;  // src: GUESS (medium)
    Struct_1402549f0* cur;  // src: GUESS (medium)
    Struct_1402549f0* prev;  // src: GUESS (medium)
    Struct_1402549f0* removed;  // src: GUESS (medium)

    if (!handle || !VC(handle, 0x10))
        return 0;
    if (VC(handle, 0x18))
        filter = *(unsigned*)((char*)VC(handle, 0x18) + 0x14);
    else
        filter = 0xFFFFFFFF;
    found = TESRegionGrassObjectList_Find(list, *(unsigned*)((char*)VC(handle, 0x10) + 0x14), filter);
    if (!found)
        return 0;
    head = &list->item;
    first = (Struct_1402549f0*)list->next;
    if (first || (*head)) {
        cur = (Struct_1402549f0*)&list->item;
        prev = (Struct_1402549f0*)&list->item;
        for (;;) {
            if (cur->item == found)
                break;
            prev = cur;
            cur = cur->next;
            if (!cur)
                goto L19;
        }
        if ((char*)cur != (char*)head) {
            prev->next = cur->next;
            cur->next = 0;
            BSSimpleList_TESRegionGrassObject_RemoveAll(cur, 0, 0);
            removed = cur;
            goto L18;
        }
        if (first) {
            list->next = first->next;
            *head = first->item;
            first->next = 0;
            BSSimpleList_TESRegionGrassObject_RemoveAll(first, 0, 0);
            removed = first;
        L18:
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(removed, 0x10);
            goto L19;
        }
        *head = 0;
    }
L19:
    --list->count;
    if ((*(char*)&list->ownsTESRegionGrassObjectMemory))
        ((PolymorphicObject*)found)->DeletingDtor(1);
    return 1;
}

// sub_140254b60  name: TESRegionGrassObjectList::Clear  // src: FO4_PDB (?Clear@TESRegionGrassObjectList@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 8.4)
void TESRegionGrassObjectList::Clear() {
    SKD_FN(140254b60);
    TESRegionGrassObjectList* owner /* src: GUESS (medium) */ = this;
    TESRegionGrassObjectList* self = owner;
    void* head = self->item;  // src: GUESS (medium)
    if (head) {
        do {
            Struct_1402549f0* node = (Struct_1402549f0*)self->next;  // src: GUESS (medium)
            if (node) {
                self->next = node->next;
                self->item = node->item;
                node->next = 0;
                BSSimpleList_TESRegionGrassObject_RemoveAll(node, 0, 0);
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x10);
            } else {
                self->item = 0;
            }
            // Optional per-element destructor, selected by the flag at +0x18.
            if (self->ownsTESRegionGrassObjectMemory)
                ((PolymorphicObject*)head)->DeletingDtor(1);
            head = self->item;
        } while (head);
        self->count = 0;
    } else {
        self->count = 0;
    }
}

// sub_140254c30  name: TESRegionGrassObjectList::Find  // src: LE_MAP (?Find@TESRegionGrassObjectList@@QAEPAVTESRegionGrassObject@@IH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks a {obj,next} list at a1+8; returns first node matching id a2 (+0x10 vfn) and sub-id a3 (+0x18 vfn), else 0.
void* TESRegionGrassObjectList::Find(int typeId /* src: GUESS (medium) */, int subTypeId /* src: GUESS (medium) */) {
    SKD_FN(140254c30);
    TESRegionGrassObjectList* list /* src: GUESS (medium) */ = this;
    Struct_140254c30_node* node = (Struct_140254c30_node*)(list ? (void**)&list->item : (void**)0);  // src: GUESS (medium)
    if (!node)
        return 0;
    for (;;) {
        void* obj = node->grassObject;  // src: GUESS (medium)
        if (!obj)
            return 0;
        Struct_140254c30_objType* objType = (Struct_140254c30_objType*)(*(void* (**)(void*))(*(char**)obj + 0x10))(obj);  // src: GUESS (medium)
        if (objType->formID == typeId) {
            Opaque_140254c30_subObj* subObj = (Opaque_140254c30_subObj*)(*(void* (**)(void*))(*(char**)obj + 0x18))(obj);  // src: GUESS (medium)
            bool matched;  // src: GUESS (medium)
            if (subTypeId < 0) {
                matched = (subObj == 0);
            } else {
                if (!subObj)
                    goto next;
                Struct_140254c30_objType* subType = (Struct_140254c30_objType*)(*(void* (**)(void*))(*(char**)obj + 0x18))(obj);  // src: GUESS (medium)
                matched = (subType->formID == subTypeId);
            }
            if (matched)
                return obj;  // src: GUESS (low)
        }
    next:
        node = (Struct_140254c30_node*)node->next;
        if (!node)
            return 0;
    }
}

// sub_140254ce0  name: TESRegionGrassObjectList::Copy  // src: LE_MAP (?Copy@TESRegionGrassObjectList@@QAEPAV1@PAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140254ce0: walk region-grass list from a1, optionally allocating a TESRegionGrassObjectList (0x20 bytes) when a2 is null; returns the list object.
TESRegionGrassObjectList* TESRegionGrassObjectList::Copy(TESRegionGrassObjectList* existing /* src: GUESS (medium) */) {
    SKD_FN(140254ce0);
    Struct_140254ce0_node* node = (Struct_140254ce0_node*)(this ? (char**)&this->item : (char**)0);  // src: GUESS (medium)
    TESRegionGrassObjectList* list = existing;  // src: GUESS (medium)
    if (!existing) {
        // allocate a new grass object list when the caller supplied none
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        list = (TESRegionGrassObjectList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
        if (list) {
            unsigned char flag = this->ownsTESRegionGrassObjectMemory;  // src: GUESS (medium)
            list->item = 0;
            list->next = 0;
            *(void**)list = TESRegionGrassObjectList_vftable;
            list->ownsTESRegionGrassObjectMemory = flag;
            list->count = 0;
        } else {
            list = 0;
        }
    }
    for (; node; node = (Struct_140254ce0_node*)node->next) {
        if (!node->grassObject)
            break;
        if (list->ownsTESRegionGrassObjectMemory) {
            // flag set: resolve each node through its virtual getter and release the result if not kept
            char* entry = (char*)node->grassObject;  // src: GUESS (medium)
            char* obj = (char*)(*(void* (**)(char*, unsigned long long))(*(char**)entry + 0x28))(entry, 0);  // src: GUESS (low)
            if (!BSSimpleList_PushBackUnique(list, obj) && obj)  // src: GUESS (low)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        } else {
            BSSimpleList_PushBackUnique(list, node->grassObject);  // src: GUESS (low)
        }
    }
    return list;  // src: GUESS (low)
}

// sub_140254de0  name: TESRegionGrassObjectList::MergeLists  // src: FO4_PDB (?MergeLists@TESRegionGrassObjectList@@QEAAXMPEAV1@M@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.5)
// sub_140254de0: clamps two float params (scaling >1 by 0.01), then walks a linked list of objects and calls sub_1402546b0 for each entry whose vtable+0x10 test passes.
// sub_1402546b0 is BSSimpleList::PushBackUnique (per known names).
void TESRegionGrassObjectList::MergeLists(float percentA /* src: GUESS (low) */, void* listHead__p, float percentB /* src: GUESS (low) */) {
    SKD_FN(140254de0);
    Struct_1402546b0* ctx /* src: GUESS (low) */ = (Struct_1402546b0*)this;
    Opaque_1402503d0_srcSub* listHead /* src: GUESS (medium) */ = (Opaque_1402503d0_srcSub*)listHead__p;
    if (percentA > 1.0f)
        percentA = percentA * 0.01f;  // values above 1 are whole percents
    if (percentB > 1.0f)
        percentB = percentB * 0.01f;
    if (listHead) {
        if (percentA >= 0.0f && percentA <= 1.0f && percentB >= 0.0f && percentB <= 1.0f) {
            Struct_140254de0_node* node = (Struct_140254de0_node*)((Struct_140254de0_listHead*)listHead)->objects;  // src: GUESS (medium)
            if (listHead != (void*)0xFFFFFFFFFFFFFFF8ULL) {  // -8 is a sentinel head value
                do {
                    if (!node->grassObject)
                        break;
                    if ((*(void* (**)(void*))(*(char**)node->grassObject + 0x10))(node->grassObject)) {
                        long long value = (*(long long (**)(void*, int))(*(char**)node->grassObject + 0x28))(node->grassObject, 0);  // src: GUESS (low)
                        ((bool (*)(void* ctx, void* value /* src: GUESS (low) */))BSSimpleList_PushBackUnique)(ctx, (void*)value);
                    }
                    node = (Struct_140254de0_node*)node->next;
                } while (node);
            }
        }
    }
}

// sub_1402545b0  name: TESRegionGrassObjectList::TESRegionGrassObjectList  // src: FO4_PDB (TESRegionGrassObjectList::TESRegionGrassObjectList, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1402545b0: constructs TESRegionGrassObjectList
Struct_1402545b0* TESRegionGrassObjectList::Construct_1402545b0(char ownsFlag /* src: GUESS (medium) */) {
    SKD_FN(1402545b0);
    (this->item) = 0;
    (this->next) = 0;
    *(void**)this = vtbl_14180a0b8;
    this->ownsTESRegionGrassObjectMemory = ownsFlag;
    (this->count) = 0;
    return (Struct_1402545b0*)this;
}

// sub_1402549f0  name: TESRegionGrassObjectList::RemoveFormEntry  // src: GUESS (confidence: low) (looks up an entry, unlinks its node from the list at self+8, decrements count at +0x1c, conditionall)
// locals: src: GUESS (confidence: medium) (named from their use)
// Looks up an entry via vcalls, unlinks/frees its node from the intrusive list at firstKey+8, decrements count, optionally calls the entry's release vfunc.
char TESRegionGrassObjectList::RemoveFormEntry(unsigned key0 /* src: GUESS (low) */, unsigned key1 /* src: GUESS (low) */) {
    SKD_FN(1402549f0);
    TESRegionGrassObjectList* self /* src: GUESS (medium) */ = this;
    void* entry = TESRegionGrassObjectList_Find(self, key0, key1);  // src: GUESS (medium)
    if (!entry) return 0;
    if (!(*(void* (**)(void*))(*(char**)entry + 0x10))(entry)) return 0;
    unsigned subKey;  // src: GUESS (low)
    if ((*(void* (**)(void*))(*(char**)entry + 0x18))(entry))
        subKey = *(unsigned*)((char*)(*(void* (**)(void*))(*(char**)entry + 0x18))(entry) + 0x14);
    else
        subKey = 0xFFFFFFFF;
    Struct_1402549f0_entryInfo* entryInfo = (Struct_1402549f0_entryInfo*)(*(void* (**)(void*))(*(char**)entry + 0x10))(entry);  // src: GUESS (medium)
    void* node = TESRegionGrassObjectList_Find(self, entryInfo->formID, subKey);  // src: GUESS (medium)
    if (!node) return 0;
    Struct_1402549f0_cur* listHead = (Struct_1402549f0_cur*)((Struct_1402549f0_self*)self)->item;  // src: GUESS (medium)
    Struct_1402549f0* listFirst = (Struct_1402549f0*)self->next;  // src: GUESS (medium)
    if (listFirst || listHead->grassObject) {
        Struct_1402549f0* cur = (Struct_1402549f0*)listHead;  // src: GUESS (medium)
        Struct_1402549f0_cur* prev = listHead;  // src: GUESS (medium)
        while (cur->item != node) {
            prev = (Struct_1402549f0_cur*)cur;
            cur = cur->next;
            if (!cur) goto L19;
        }
        if ((Struct_1402549f0_cur*)cur != listHead) {
            prev->next = cur->next;
            cur->next = 0;
            ((void* (*)(Struct_1402549f0* firstKey, void* (*a2)(void*, unsigned long long), unsigned long long secondKey))BSSimpleList_TESRegionGrassObject_RemoveAll)(cur, 0, 0);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(cur, 0x10);
            goto L19;
        }
        if (listFirst) {
            self->next = listFirst->next;
            listHead->grassObject = listFirst->item;
            listFirst->next = 0;
            ((void* (*)(Struct_1402549f0* firstKey, void* (*a2)(void*, unsigned long long), unsigned long long secondKey))BSSimpleList_TESRegionGrassObject_RemoveAll)(listFirst, 0, 0);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(listFirst, 0x10);
            goto L19;
        }
        listHead->grassObject = 0;
    }
L19:
    // Entry count is decremented after unlinking; the optional release is gated by the byte at +0x18.
    --self->count;
    if ((*(char*)&self->ownsTESRegionGrassObjectMemory))
        ((PolymorphicObject*)node)->DeletingDtor(1);
    return 1;
}
