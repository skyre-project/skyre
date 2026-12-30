// NiBackToFrontAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBackToFrontAccumulator.h
#include "types/_nested.h"
#include "types/NiAlphaAccumulatorListNode.h"
#include "types/MemoryManager.h"
#include "types/NiBackToFrontAccumulator.h"
#include "types/NiObject.h"
#include <windows.h>
#include <stddef.h>
#include <intrin.h>
#include "types/Struct_140f1ec30.h"

namespace {
// Struct_140f1ec30_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1ec30_next {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140f1ec30_next) == 0x10, "Struct_140f1ec30_next layout");
}

namespace {
// Struct_141520990_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141520990_node {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141520990_node) == 0x18, "Struct_141520990_node layout");
}
extern "C" void NiAccumulator_IsEqual();  // 140f1ed90
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141a501a8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a501a8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
__forceinline void FreeMem(void* mem /* src: GUESS (high) */, unsigned size /* src: GUESS (high) */) {
    operator_delete_sized(mem, size);
}
}
// Opaque_140f1eb40_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1eb40_tls;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3d; }
    ~TagScope() { *slot = old; }
};
}
extern "C" long long NiAccumulator_CopyMembers(void*, void*, void*);  // 140f1ed40

// sub_140f1e680  name: NiBackToFrontAccumulator::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool NiBackToFrontAccumulator::IsEqual(NiObject* object) {
    SKD_FN(140f1e680);
    bool r = ((bool (*)(long long, long long))NiAccumulator_IsEqual)((long long)this, (long long)object);
    return r != false;
}

// sub_140f1e770  name: NiBackToFrontAccumulator::NiBackToFrontAccumulator  // src: FO4_PDB (NiBackToFrontAccumulator::NiBackToFrontAccumulator, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_140f1e770 -- constructor of NiBackToFrontAccumulator: NiAccumulator base ctor, install vtable, zero the sort-list members.
NiBackToFrontAccumulator* NiBackToFrontAccumulator::Construct() {
    SKD_FN(140f1e770);
    this->NiAccumulator::Construct();
    (*(void**)this) = vtbl_141a501a8;
    // 0x28 falls inside itemsList (no member), so keep the raw offset write
    this->itemsList.numItems = 0;
    // 0x18..0x2F is the itemsList blob; written as 8-byte halves
    this->itemsList.head = nullptr;
    this->itemsList.tail = nullptr;
    // 0x30 spans numItems and maxItems as one 8-byte store
    *(long long*)&this->numItems = 0;
    this->items = 0;
    this->depths = 0;
    this->currItem = 0;
    return this;
}

// sub_140f1e8a0  name: NiBackToFrontAccumulator::RegisterObjectArray  // src: COMMONLIB (vtable slot 0x27: void RegisterObjectArray(NiVisibleArray& a_visibleArray) override)
// sub_140f1e8a0: for each pointer in a2's array, allocate a 0x18 node and append it to a1's tail list; returns last node.
void* NiBackToFrontAccumulator::RegisterObjectArray(char* src__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* src = (clib::BSTArray<void>*)src__p;
    SKD_FN(140f1e8a0);
    NiAlphaAccumulatorListNode* node = nullptr;  // src: GUESS (medium)
    unsigned int count = src->capacity;  // src: GUESS (medium)
    if (count) {
        unsigned int remaining = count;  // src: GUESS (medium)
        size_t offset = 0;  // src: GUESS (medium)
        do {
            void* item = *(void**)(offset + (char*)src->data);  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            node = (NiAlphaAccumulatorListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
            if (node)
                node->prev = 0;
            else
                node = nullptr;
            node->object = item;
            node->next = 0;
            *(void**)&node->prev = this->itemsList.tail;
            NiAlphaAccumulatorListNode* tail = (NiAlphaAccumulatorListNode*)this->itemsList.tail;  // src: GUESS (medium)
            if (tail)
                tail->next = node;
            else
                this->itemsList.head = node;
            ++this->itemsList.numItems;
            offset += 8;
            this->itemsList.tail = node;
            --remaining;
        } while (remaining);
    }
    return node;  // src: GUESS (low)
}

// sub_140f1ec30  name: NiBackToFrontAccumulator::~NiBackToFrontAccumulator  // src: COMMONLIB (vtable slot 0x0: ~NiBackToFrontAccumulator() override = default)
NiBackToFrontAccumulator* NiBackToFrontAccumulator::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140f1ec30);
    // itemsList (0x18..0x30) is a raw intrusive list; 0x20 tail and 0x28 count are accessed raw
    (*(void**)this) = NiBackToFrontAccumulator_vftable;
    crt_NiFree((char*)this->items);
    crt_NiFree((char*)this->depths);
    for (; (int)this->itemsList.numItems != 0; --*(int*)&this->itemsList.numItems) {
        char** node = (char**)this->itemsList.head;  // src: GUESS (medium) list head node
        Struct_140f1ec30_next* next = (Struct_140f1ec30_next*)*(char**)node;  // src: GUESS (medium) next link
        this->itemsList.head = next;
        if (next)
            next->unk08 = 0;
        else
            this->itemsList.tail = nullptr;
        node[2] = 0;
        FreeMem(node, 0x18);
    }
    char** cur = (char**)this->itemsList.head;  // src: GUESS (medium) remaining list node
    while (cur) {
        char** node = cur;  // src: GUESS (medium) node being freed
        cur = (char**)*cur;
        node[2] = 0;
        FreeMem(node, 0x18);
    }
    this->itemsList.numItems = 0;
    this->itemsList.head = nullptr;
    this->itemsList.tail = nullptr;
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of flags is the scalar-deleting bit: free the object's own 0x50-byte block
    if (flags & 1)
        FreeMem(this, 0x50);
    return this;
}

// sub_141520990  name: NiBackToFrontAccumulator::ClearItemsList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141520990: drain intrusive list at self+0x18, zeroing each node's +0x10 and calling sub_1415a743c(node,0x18).
void NiBackToFrontAccumulator::ClearItemsList() {
    SKD_FN(141520990);
    // itemsList is an unsigned char[0x18] in the header, so list head/tail fields are read by raw offset
    char* cursor = (char*)this->itemsList.head;  // src: GUESS (medium)
    while (cursor) {
        Struct_141520990_node* node = (Struct_141520990_node*)cursor;  // src: GUESS (medium)
        cursor = (char*)node->next;
        node->unk10 = 0;
        operator_delete_sized(node, 0x18);
    }
    this->itemsList.numItems = 0;
    this->itemsList.head = 0;
    this->itemsList.tail = 0;
}

// sub_140f1e7c0  name: NiBackToFrontAccumulator::~NiBackToFrontAccumulator  // src: GUESS (confidence: medium) (resets the vtable to a derived then base table, drains the node list, decrements a refcount; the sou)
void** NiBackToFrontAccumulator::Destruct_140f1e7c0() {
    SKD_FN(140f1e7c0);
    (*(void**)this) = NiBackToFrontAccumulator_vftable;
    ((void (*)(const char* a))crt_NiFree)((char*)this->items);
    ((void (*)(const char* a))crt_NiFree)((char*)this->depths);
    for (; this->itemsList.numItems; --*(int*)&this->itemsList.numItems) {
        NiAlphaAccumulatorListNode* node = (NiAlphaAccumulatorListNode*)*(char**)&this->itemsList.head;  // src: GUESS (medium) (head of intrusive list, unlinked and freed)
        NiAlphaAccumulatorListNode* next = node->next;  // src: GUESS (medium) (next link of list node)
        this->itemsList.head = next;
        if (next)
            next->prev = nullptr;
        else
            this->itemsList.tail = 0;
        node->object = 0;
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x18);
    }
    Struct_140f1ec30* cur = (Struct_140f1ec30*)*(char**)&this->itemsList.head;  // src: GUESS (medium) (remaining nodes walked and freed)
    while (cur) {
        Struct_140f1ec30* freeNode = cur;  // src: GUESS (medium) (node being released this iteration)
        cur = cur->unk00;
        freeNode->unk10 = 0;
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(freeNode, 0x18);
    }
    this->itemsList.numItems = 0;
    this->itemsList.head = 0;
    this->itemsList.tail = 0;
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    return (void**)NiRefObject_vftable;
}

// sub_140f1eb40  name: NiBackToFrontAccumulator::CreateObject  // src: GUESS (confidence: high) (allocates 0x50 bytes under the class's tag and constructs a NiBackToFrontAccumulator)
// sub_140f1eb40: TLS-tagged allocation of a NiBackToFrontAccumulator (0x50 bytes), ctor + field init; returns object or null.
// static
NiBackToFrontAccumulator* NiBackToFrontAccumulator::CreateObject() {
    SKD_FN(140f1eb40);
    unsigned long long idx = g_tls_index;  // src: GUESS (low)
    Opaque_140f1eb40_tls* tls = (Opaque_140f1eb40_tls*)(*(char**)((char*)__readgsqword(0x58) + idx * 8) + 0x768);  // src: GUESS (low)
    TagScope tag((unsigned*)tls);  // src: GUESS (low)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBackToFrontAccumulator* obj = (NiBackToFrontAccumulator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->NiAccumulator::Construct();  // src: GUESS (low)
        (*(void**)obj) = NiBackToFrontAccumulator_vftable;
        obj->itemsList.numItems = 0;
        obj->itemsList.head = nullptr;
        obj->itemsList.tail = nullptr;
        *(unsigned long long*)&obj->numItems = 0;
        obj->items = nullptr;
        obj->depths = nullptr;
        obj->currItem = 0;
        return obj;
    }
    return nullptr;
}

// sub_140f1e630  name: NiBackToFrontAccumulator::CopyMembers  // src: FO4_PDB (NiBackToFrontAccumulator::CopyMembers; confidence: high; stands at the same place in 2 paired functions; size 1.0)
long long NiBackToFrontAccumulator::CopyMembers(void* b, void* c) {
    SKD_FN(140f1e630);
    void* a = (void*)this;
    return NiAccumulator_CopyMembers(a, b, c);
}
