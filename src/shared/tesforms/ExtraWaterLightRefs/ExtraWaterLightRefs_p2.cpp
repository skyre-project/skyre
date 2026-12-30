// ExtraWaterLightRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWaterLightRefs.h
#include "types/ExtraWaterLightRefs.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140183bd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183bd0_node {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140183bd0_node) == 0x10, "Struct_140183bd0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e9f58[];
extern "C" char DAT_1417e5f20[];
extern "C" void LinkedList_ClearNodes(void* self);  // 14017b860
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, void (*cb)(long long, void*), void* arg);  // 14017f6b0
namespace {
// Struct_140183e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183e60_self {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned char nextNode[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140183e60_self) == 0x20, "Struct_140183e60_self layout");
}
typedef void (*Callback)(void*, void*);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// 1415a743c
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Node {
    long long item;
    Node* next;
    __forceinline ~Node() {
        next = nullptr;
        ((void (*)(long long* list, Callback cb, void* arg))BSSimpleList_Clear_7f6b0)(&item, nullptr, nullptr);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* ptr, unsigned long long size))operator_delete_sized)(p, 0x10);
    }
};
}
struct MemoryManager;
namespace {
// Struct_140184030_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184030_list {
    unsigned char _pad_0[0x10];
    unsigned char refList[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (ExtraWaterLightRefs::RefList)
};
static_assert(sizeof(Struct_140184030_list) == 0x18, "Struct_140184030_list layout");
}
namespace {
// Struct_140184030_insertedNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184030_insertedNode {
    long long reference;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140184030_insertedNode) == 0x10, "Struct_140184030_insertedNode layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

// sub_14017de70  name: ExtraWaterLightRefs::~ExtraWaterLightRefs  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraWaterLightRefs())
// sub_14017de70: calls sub_140183bd0(this); if (flag & 1) sub_1415a743c(this, 0x20); returns this.
ExtraWaterLightRefs* ExtraWaterLightRefs::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017de70);
    this->Destruct();  // src: GUESS (low)
    // bit 0 requests delete of the object (size 0x20)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140183bd0  name: ExtraWaterLightRefs::~ExtraWaterLightRefs  // src: EXE (RTTI ExtraWaterLightRefs; destructor stores vtbl_1417e9f58)
// ExtraWaterLightRefs::~ExtraWaterLightRefs (drains two node lists, rebinds vtable to BSExtraData)
void** ExtraWaterLightRefs::Destruct() {
    SKD_FN(140183bd0);
    *(void**)this = ExtraWaterLightRefs_vftable;
    Struct_140183bd0_node* node;  // src: GUESS (medium)
    for (node = (Struct_140183bd0_node*)this->refs.next; node; *(long long**)& this->refs.next = (long long*)node) {
        long long* nextSlot = &node->next;  // src: GUESS (low)
        node = (Struct_140183bd0_node*)*nextSlot;
        *nextSlot = 0;
        char* child = (char*)this->refs.next;  // src: GUESS (low)
        if (child) {
            BSSimpleList_Clear_7f6b0((long long*)child, 0, 0);
            operator_delete_sized(child, 0x10);
        }
    }
    this->refs.item = nullptr;
    for (node = (Struct_140183bd0_node*)this->refs.next; node; *(long long**)& this->refs.next = (long long*)node) {
        long long* nextSlot = &node->next;  // src: GUESS (low)
        node = (Struct_140183bd0_node*)*nextSlot;
        *nextSlot = 0;
        char* child = (char*)this->refs.next;  // src: GUESS (low)
        if (child) {
            LinkedList_ClearNodes(child);
            operator_delete_sized(child, 0x10);
        }
    }
    this->refs.item = nullptr;
    *(void**)this = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_140183e60  name: ExtraWaterLightRefs::ClearReferenceData  // src: FO4_PDB (?ClearReferenceData@ExtraWaterLightRefs@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.1 above the next one)
// sub_140183e60: clear BSSimpleList at +0x10 under TLS alloc tag 0x61
void ExtraWaterLightRefs::ClearReferenceData() {
    SKD_FN(140183e60);
    Struct_140183e60_self* self = (Struct_140183e60_self*)this;
    TagScope allocTag(0x61);  // src: GUESS (low) RAII tag restore
    Node** listHead = (Node**)&self->nextNode;  // src: GUESS (medium) list head slot
    for (Node* node = *listHead; node; *listHead = node) {  // src: GUESS (medium) walk cursor
        Node** nextField = &node->next;  // src: GUESS (medium) next link of node
        node = *nextField;
        *nextField = nullptr;
        Node* victim = *listHead;  // src: GUESS (medium) node just unlinked from head
        if (victim) {
            delete victim;
        }
    }
    self->unk10 = 0;
}

// sub_140184030  name: ExtraWaterLightRefs::AddReference  // src: FO4_PDB (?AddReference@ExtraWaterLightRefs@@QEAAXPEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.1 above the next one)
long long* ExtraWaterLightRefs::AddReference(s64 key /* src: GUESS (medium) */) {
    SKD_FN(140184030);
    Struct_140184030_list* list /* src: GUESS (medium) */ = (Struct_140184030_list*)this;
    int* tlsFlag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    int savedFlag = *tlsFlag;  // src: GUESS (medium)
    *tlsFlag = 0x61;
    Struct_140184030_insertedNode* sentinel = (Struct_140184030_insertedNode*)&list->refList;  // src: GUESS (medium)
    Struct_140184030_insertedNode* node = (Struct_140184030_insertedNode*)&list->refList;  // src: GUESS (medium)
    long long* newNode;  // src: GUESS (medium)
    Struct_140184030_insertedNode* insertedNode;  // src: GUESS (medium)
    if ((char*)list == (char*)-16) goto LABEL_4;
    while (node->reference != key) {
        node = (Struct_140184030_insertedNode*)node->next;
        if (!node) goto LABEL_4;
    }
    goto DONE;
LABEL_4:
    if (key) {
        if (sentinel->reference) {
            // Lazily initialise the allocator's once-flag before first use.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            insertedNode = (Struct_140184030_insertedNode*)newNode;
            if (newNode) {
                *newNode = sentinel->reference;
                newNode[1] = 0;
            } else {
                insertedNode = nullptr;
            }
            node = (Struct_140184030_insertedNode*)sentinel->next;
            insertedNode->next = (long long)node;
            sentinel->next = (long long)insertedNode;
        }
        sentinel->reference = key;
    }
DONE:
    *tlsFlag = savedFlag;
    return (long long*)node;  // src: GUESS (low)
}
