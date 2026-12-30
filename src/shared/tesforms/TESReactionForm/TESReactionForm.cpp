// TESReactionForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESReactionForm.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/TESReactionForm.h"
#include <windows.h>
#include "types/BaseFormComponent.h"
#include <intrin.h>
#include <stddef.h>
#include "types/TESFaction.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <new>

namespace {
// Struct_1401ef9e0_castNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ef9e0_castNode {
    unsigned char _pad_0[0x8];
    unsigned char reactions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESReactionForm)
};
static_assert(sizeof(Struct_1401ef9e0_castNode) == 0x10, "Struct_1401ef9e0_castNode layout");
}

namespace {
// Struct_1401f05e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f05e0_node {
    void* form;                        // 00  src: GUESS (medium)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f05e0_node) == 0x10, "Struct_1401f05e0_node layout");
}

namespace {
// Struct_1401f05e0_reader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f05e0_reader {
    unsigned char _pad_0[0x40];
    unsigned int changeFlags;  // 40  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_1401f05e0_reader) == 0x44, "Struct_1401f05e0_reader layout");
}

namespace {
// Struct_1401ef9e0_srcLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ef9e0_srcLink {
    char* reaction;                        // 00  src: GUESS (medium)
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ef9e0_srcLink) == 0x10, "Struct_1401ef9e0_srcLink layout");
}

namespace {
// Struct_1401ef9e0_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ef9e0_tail {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ef9e0_tail) == 0x10, "Struct_1401ef9e0_tail layout");
}
// Opaque_1401f0920_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0920_ctx;

namespace {
struct Struct_1401ef9e0_walk;
}

namespace {
// Struct_1401ef9e0_newNodeSaved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ef9e0_newNodeSaved {
    long long faction;                    // 00  src: GUESS (medium)
    int unk08;                          // 08
    int fightReaction;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ef9e0_newNodeSaved) == 0x10, "Struct_1401ef9e0_newNodeSaved layout");
}

namespace {
// Struct_1401ef9e0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ef9e0_walk {
    unsigned char _pad_0[0x8];
    Struct_1401ef9e0_walk* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ef9e0_walk) == 0x10, "Struct_1401ef9e0_walk layout");
}

namespace {
// Struct_1401efca0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401efca0_node {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401efca0_node) == 0x8, "Struct_1401efca0_node layout");
}

namespace {
// Struct_1401ef9e0_last: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ef9e0_last {
    void* reaction;                        // 00  src: GUESS (medium)
    void* linkNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ef9e0_last) == 0x10, "Struct_1401ef9e0_last layout");
}

namespace {
// Struct_1401ef9e0_linkNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ef9e0_linkNode {
    void* reaction;                        // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ef9e0_linkNode) == 0x10, "Struct_1401ef9e0_linkNode layout");
}

extern "C" char DAT_1417fbb78[];
extern "C" char DAT_1417df548[];
extern "C" void TESReactionForm_ClearChildNodes(void*);  // 1401f0840
namespace {
struct Comp {
    __forceinline Comp(void* p /* src: GUESS (low) */) { TESReactionForm_ClearChildNodes(p); }
    ~Comp() {}
};
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420e0050[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void*, size_t) noexcept;  // 1415a743c
typedef void* (*Fn1401f0920)(void*, long long);
extern "C" void* BSSimpleList_GROUP_REACTION_ptr64_RemoveAll(void** head, Fn1401f0920 callback, Opaque_1401f0920_ctx* a3);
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

struct Node10 {
    void* p0;
    void* p1;
    __forceinline ~Node10() {
        BSSimpleList_GROUP_REACTION_ptr64_RemoveAll(&p0, 0, 0);
    }
    static void operator delete(void* p, size_t n) noexcept {
        operator_delete_sized(p, n);
    }
};
}
namespace {
struct ListItem {
    void* key;
    uint32_t pad8;
    uint32_t value;
};

struct ListNode {
    ListItem* item;
    ListNode* next;
};
}
extern "C" unsigned BGSLoadGameBuffer_ReadVarCount(void* a);  // 140637e10
extern "C" bool BGSLoadGameBuffer_LoadFormID_37ab0(char* s, int* out);  // 140637ab0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n);  // 140637e70
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
namespace {
struct TagScope_1401f05e0 {
    int* p;
    int old;
    TagScope_1401f05e0(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope_1401f05e0() { *p = old; }
};
}
extern "C" char vtbl_1417fbb78[];
namespace {
// Struct_1401efe00_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESReactionForm by the code it comes from or goes to, field names from there)
struct Struct_1401efe00_self {
    unsigned char _pad_0[0x8];
    unsigned char reactions[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401efe00_self) == 0x10, "Struct_1401efe00_self layout");
}
// Opaque_1401efe00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401efe00_ctx;
namespace {
// Struct_1401efe00_outData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401efe00_outData {
    void* reactionForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401efe00_outData) == 0x8, "Struct_1401efe00_outData layout");
}
namespace {
struct Node {
    void* data;
    int prio;
};
struct Link {
    Node* node;
    Link* next;
};
}
// sub_1401efd70: walk link list at a1+8, filter by predicate a3, keep min key (0x7fffffff sentinel), output value via a2.
namespace {
// Struct_1401efd70_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401efd70_cursor {
    long long reaction;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401efd70_cursor) == 0x10, "Struct_1401efd70_cursor layout");
}
namespace {
// Struct_1401efd70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401efd70_node {
    unsigned long long targetForm;           // 00  src: GUESS (medium)
    int bestKey;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401efd70_node) == 0x10, "Struct_1401efd70_node layout");
}
struct MemoryManager;
namespace {
// Struct_1401efe90_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401efe90_a1_3 {
    unsigned char _pad_0[0x10];
    void* nextReaction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401efe90_a1_3) == 0x18, "Struct_1401efe90_a1_3 layout");
}
namespace {
// Struct_1401efe90_a1_2: the part of an object this function uses; src: SHAPE (a view, used as TESReactionForm by the code it comes from or goes to, field names from there)
struct Struct_1401efe90_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned char reactions[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401efe90_a1_2) == 0x10, "Struct_1401efe90_a1_2 layout");
}
namespace {
// Struct_1401efe90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401efe90_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401efe90_a1) == 0x18, "Struct_1401efe90_a1 layout");
}
namespace {
typedef int (*NodeCallback)(void*, void*);
}
namespace {

struct TagScope_1401efe90 {
    unsigned old;
    __forceinline TagScope_1401efe90(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401efe90() {
        core1_tlsAllocTag = old;
    }
};

struct Item {
    void* key;
    int val1;
    int val2;
};

struct ListNode_1401efe90 {
    Item* item;
    ListNode_1401efe90* next;

    __forceinline ListNode_1401efe90(Item* it) : item(it), next(nullptr) {}
    __forceinline ~ListNode_1401efe90() {
        next = nullptr;
        ((void (*)(void* a1, NodeCallback a2, Opaque_1401f0920_ctx* a3))BSSimpleList_GROUP_REACTION_ptr64_RemoveAll)(this, nullptr, nullptr);
    }

    static void* operator new(size_t sz) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

__forceinline Item* AllocItem() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return (Item*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
}

}
namespace {
// Struct_1401f00f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESReactionForm by the code it comes from or goes to, field names from there)
struct Struct_1401f00f0_self {
    unsigned char _pad_0[0x8];
    unsigned char reactions[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f00f0_self) == 0x10, "Struct_1401f00f0_self layout");
}
// Opaque_1401f00f0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f00f0_key;
namespace {
struct Entry {
    void* key;
    uint32_t value;
};

struct Node_1401f00f0 {
    Entry* item;
    Node_1401f00f0* next;
};
}
namespace {
// Struct_1401f0780_listNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f0780_listNode {
    unsigned char _pad_0[0x8];
    unsigned char reactions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESReactionForm)
};
static_assert(sizeof(Struct_1401f0780_listNode) == 0x10, "Struct_1401f0780_listNode layout");
}
// Opaque_1401f0780_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0780_key;
// Opaque_1401f0780_listNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0780_listNode;
namespace {
// Struct_1401f0780_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f0780_cursor {
    void* reaction;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f0780_cursor) == 0x10, "Struct_1401f0780_cursor layout");
}
// 1415a743c
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_1401f0780 {
    unsigned old;
    explicit TagScope_1401f0780(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1401f0780() { core1_tlsAllocTag = old; }
};
}

// sub_1401ef970  name: TESReactionForm::~TESReactionForm  // src: EXE (stores the vtables TESReactionForm -> BaseFormComponent into its object in this order (RTTI))
// sub_1401ef970: TESReactionForm ctor (vptr set, base ctor, member ctor at +8, vptr to BaseFormComponent)
void** TESReactionForm::Destruct() {
    SKD_FN(1401ef970);
    *((void**)this) = TESReactionForm_vftable;
    this->ClearReactionList();
    // scoped member init at offset +8; the destructor is empty
    { Comp c(((char*)&this->reactions)); }  // src: GUESS (low)
    *((void**)this) = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1401ef9e0  name: TESReactionForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// Dynamic-cast a reaction form and append copies of its nodes into the per-object list at self+8 (TLS-tagged 0x65).
TESReactionForm* TESReactionForm::CopyComponent_1401ef9e0(BaseFormComponent* rhs) {
    SKD_FN(1401ef9e0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int* tlsTag = (int*)&tlsBlock->memContext;  // src: GUESS (medium)
    int savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x65;  // TLS tag set for the duration of the copy
    char* ret = (char*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESReactionForm_TypeDescriptor, 0);  // src: GUESS (medium)
    Struct_1401ef9e0_castNode* castNode = (Struct_1401ef9e0_castNode*)ret;  // src: GUESS (medium)
    Struct_1401ef9e0_tail* tail = (Struct_1401ef9e0_tail*)&this->reactions;  // src: GUESS (medium)
    if (ret) {
        ret = (char*)this->ClearReactionList();
        tail = (Struct_1401ef9e0_tail*)&this->reactions;
        Struct_1401ef9e0_srcLink* srcLink = (Struct_1401ef9e0_srcLink*)&castNode->reactions;  // src: GUESS (medium)
        while (srcLink) {
            Struct_1401ef9e0_newNodeSaved* srcData = (Struct_1401ef9e0_newNodeSaved*)srcLink->reaction;  // src: GUESS (medium)
            if (!srcData)
                break;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1401ef9e0_newNodeSaved* newNode = (Struct_1401ef9e0_newNodeSaved*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
            Struct_1401ef9e0_newNodeSaved* newNodeSaved = newNode;  // src: GUESS (medium)
            newNode->faction = srcData->faction;
            newNode->unk08 = srcData->unk08;
            newNode->fightReaction = srcData->fightReaction;
            Struct_1401ef9e0_last* last = (Struct_1401ef9e0_last*)tail;  // src: GUESS (medium)
            for (Struct_1401ef9e0_walk* walk = (Struct_1401ef9e0_walk*)tail->next; walk; walk = walk->next)
                last = (Struct_1401ef9e0_last*)walk;
            if (last->reaction) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_1401ef9e0_linkNode* linkNode = (Struct_1401ef9e0_linkNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                if (linkNode) {
                    linkNode->reaction = newNodeSaved;
                    linkNode->next = 0;
                    last->linkNode = linkNode;
                } else {
                    last->linkNode = 0;
                }
            } else {
                last->reaction = newNode;
            }
            ret = tail->next;
            srcLink = (Struct_1401ef9e0_srcLink*)srcLink->next;
            if (!ret)
                ret = (char*)tail;
            tail = (Struct_1401ef9e0_tail*)ret;
        }
    }
    *tlsTag = savedTag;
    return (TESReactionForm*)ret;
}

// sub_1401efca0  name: TESReactionForm::ClearDataComponent  // src: LE_MAP (?ClearDataComponent@TESReactionForm@@UAEXXZ, matched by vtable slot 0x2 of TESReactionForm +1 more)
// Drains the node list at a1+8/a1+0x10 under a TLS tag scope (0x65), freeing each node.
void* TESReactionForm::ClearReactionList() {
    SKD_FN(1401efca0);
    TagScope tg(0x65);  // src: GUESS (low)
    Struct_1401efca0_node* node = (Struct_1401efca0_node*)this->reactions.item;  // src: GUESS (low)
    while (node) {
        operator_delete_sized(node, 0x10);  // src: GUESS (low)
        Node10* front = (Node10*)this->reactions.next;  // src: GUESS (low)
        if (front) {
            *(void**)&this->reactions.next = front->p1;
            *(void**)&this->reactions.item = front->p0;
            front->p1 = 0;
            delete front;  // src: GUESS (low)
            node = (Struct_1401efca0_node*)this->reactions.item;
        } else {
            this->reactions.item = nullptr;
            node = 0;
        }
    }
    return node;  // src: GUESS (low)
}

// sub_1401f0370  name: TESReactionForm::GetFactionCombatRelation  // src: FO4_PDB (TESReactionForm::GetFactionCombatRelation, exact hash of the masked bytes, unique on both sides)
// sub_1401f0370: singly-linked list search starting at a1+8 for entry matching key a2, returning its +0xC dword
uint32_t TESReactionForm::GetFactionCombatRelation(TESFaction* key /* src: GUESS (high) */) {
    SKD_FN(1401f0370);
    if (key) {
        ListNode* node = (ListNode*)&this->reactions;  // src: GUESS (medium)
        while (node) {
            ListItem* item = node->item;  // src: GUESS (medium)
            if (!item)
                break;
            if (item->key == (void*)key)
                return item->value;
            node = node->next;
        }
    }
    return 0;
}

// sub_1401f05e0  name: TESReactionForm::LoadGame  // src: LE_MAP (?LoadGame@TESReactionForm@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scoped TLS tag (+0x768) set to 0x65 for the body and restored on exit; builds a linked list of 0x10-byte nodes from a2's entries.
void TESReactionForm::LoadGame(char* reader /* src: GUESS (low) */) {
    SKD_FN(1401f05e0);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + tlsSlot * 8);  // src: GUESS (medium)
    TagScope_1401f05e0 tag((int*)&tls->memContext, 0x65);
    if ((unsigned char)(((Struct_1401f05e0_reader*)reader)->changeFlags >> 2) & 1) {
        this->ClearReactionList();  // clears the existing reaction list before reloading
        unsigned count = BGSLoadGameBuffer_ReadVarCount(reader);  // src: GUESS (high)
        if (count) {
            u64 remaining = count;  // src: GUESS (high)
            do {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_1401f05e0_node* node = (Struct_1401f05e0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                int key = 0;
                BGSLoadGameBuffer_LoadFormID_37ab0(reader, &key);  // reads the saved form ID (ReadTag3)
                node->form = TESForm_GetFormByNumericID(key);  // resolve saved ID to a live form
                BGSLoadGameBuffer_LoadDataEndian(reader, &node->unk08, 4);
                BGSLoadGameBuffer_LoadDataEndian(reader, &node->unk0C, 4);
                if (node->form) {
                    if (this->reactions.item) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_1401ef9e0_last* newNode = (Struct_1401ef9e0_last*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                        if (newNode) {
                            newNode->reaction = this->reactions.item;
                            newNode->linkNode = 0;
                        } else {
                            newNode = nullptr;
                        }
                        newNode->linkNode = this->reactions.next;
                        *(void**)&this->reactions.next = newNode;
                    }
                    *(char**)&this->reactions.item = (char*)node;
                } else {
                    // unresolved form ID: node is released instead of linked
                    ((void (*)(char*, unsigned))operator_delete_sized)((char*)node, 0x10);
                }
                --remaining;
            } while (remaining);
        }
    }
}

// sub_1401f08c0  name: TESReactionForm::~TESReactionForm  // src: COMMONLIB (vtable slot 0x0: ~TESReactionForm() override)
// sub_1401f08c0: TESReactionForm scalar deleting dtor (vptr sets, base/member teardown, optional free of 0x20 bytes)
TESReactionForm* TESReactionForm::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1401f08c0);
    try {
        *(void**)this = TESReactionForm_vftable;
        this->ClearReactionList();  // TESReactionForm::ClearReactionList  // src: GUESS (low)
        TESReactionForm_ClearChildNodes(&this->reactions);  // TESReactionForm::ClearChildNodes on the embedded member  // src: GUESS (low)
        *(void**)this = BaseFormComponent_vftable;
        if (deleteFlag & 1)  // bit 0 set: free the object after teardown
            ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x20);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1401ef940  name: TESReactionForm::TESReactionForm  // src: FO4_PDB (order: between 1401ef910 and 1401ef9c0; same size, bytes alike, no other candidate close; FO4 size 28, here 28)
// sub_1401ef940 -- TESReactionForm ctor: vptr vtbl_1417fbb78, reaction list +0x08/+0x10 empty, group form type
// +0x18 = 0x0b (faction). Returns this. Needed by the TESFaction factory sub_1403b3330.
TESReactionForm* TESReactionForm::Construct() {
    SKD_FN(1401ef940);
    *(void**)this = vtbl_1417fbb78;
    this->reactions.item = nullptr;
    this->reactions.next = nullptr;
    this->groupFormType = 0xb;
    return this;
}

// sub_1401efe00  name: TESReactionForm::GetHighestReaction  // src: FO4_PDB (TESReactionForm::GetHighestReaction, exact hash of the masked bytes, unique on both sides)
// Scan linked list at this+8 for max-priority node passing optional predicate; returns priority or 0.
int TESReactionForm::GetHighestReaction(void* outData__p, unsigned char (*pred)(void*, void*), void* ctx__p) {
    SKD_FN(1401efe00);
    Struct_1401efe00_self* self = (Struct_1401efe00_self*)this;
    Struct_1401efe00_outData* outData /* src: GUESS (medium) */ = (Struct_1401efe00_outData*)outData__p;
    Opaque_1401efe00_ctx* ctx = (Opaque_1401efe00_ctx*)ctx__p;
    Link* link = (Link*)&self->reactions;  // src: GUESS (medium)
    int bestPrio = 0x80000000;  // src: GUESS (high) sentinel for "none found"
    if (link) {
        do {
            Node* entry = link->node;  // src: GUESS (medium)
            if (!entry) break;
            if ((!pred || pred(entry->data, ctx)) && entry->prio > bestPrio) {
                bestPrio = entry->prio;
                if (outData) outData->reactionForm = entry->data;
            }
            link = link->next;
        } while (link);
    }
    return bestPrio != (int)0x80000000 ? bestPrio : 0;
}

// sub_1401ef9c0  name: TESReactionForm::InitializeDataComponent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BaseFormComponent; the LE vtable of the class has the same number of slots and this function there; 28 of 28 other sourced functions in this slot have the name)
void TESReactionForm::InitializeDataComponent() {
    SKD_FN(1401ef9c0);
    this->groupFormType = 0xbu;
}

// sub_1401efd70  name: TESReactionForm::GetLowestReaction  // src: FO4_PDB (TESReactionForm::GetLowestReaction, exact hash of the masked bytes, unique on both sides)
long long TESReactionForm::GetLowestReaction(u64* outValue /* src: GUESS (medium) */, unsigned char (*predicate)(unsigned long long, long long) /* src: GUESS (medium) */, s64 predicateArg /* src: GUESS (low) */) {
    SKD_FN(1401efd70);
    long long head /* src: GUESS (medium) */ = (long long)this;
    Struct_1401efd70_cursor* cursor;  // src: GUESS (medium)
    int bestKey;  // src: GUESS (high)
    Struct_1401efd70_node* node;  // src: GUESS (medium)
    s64 result;  // src: GUESS (high)
    // list sentinel is -8; the first link lives at head+8
    cursor = (Struct_1401efd70_cursor*)(head + 8);
    bestKey = 0x7FFFFFFF;
    if (head != -8) {
        do {
            node = (Struct_1401efd70_node*)cursor->reaction;
            if (!node)
                break;
            // a null predicate accepts every entry; otherwise the callback decides
            if ((!predicate || predicate(node->targetForm, predicateArg)) && node->bestKey < bestKey) {
                bestKey = node->bestKey;
                if (outValue)
                    *outValue = node->targetForm;
            }
            cursor = (Struct_1401efd70_cursor*)cursor->next;
        } while (cursor);
    }
    result = 0;
    if (bestKey != 0x7FFFFFFF)
        return (unsigned int)bestKey;
    return result;
}

// sub_1401efe90  name: TESReactionForm::SetReaction  // src: FO4_PDB (?SetReaction@TESReactionForm@@QEAAXPEAVTESForm@@H@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 8.8 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401efe90: update, insert, or remove a keyed entry in a singly-linked list
void TESReactionForm::SetReaction(void* reactTarget /* src: GUESS (medium) */, int reactValue /* src: GUESS (medium) */) {
    SKD_FN(1401efe90);
    Struct_1401efe90_a1_2* reactHolder = (Struct_1401efe90_a1_2*)this;
    TagScope_1401efe90 tag(0x65);

    if (!reactTarget)
        return;

    ListNode_1401efe90* head = (ListNode_1401efe90*)reactHolder->reactions;
    for (ListNode_1401efe90* cur = head; cur; cur = cur->next) {
        Item* it = cur->item;
        if (!it)
            break;
        if (it->key == reactTarget) {
            if (reactValue == 0 && it->val2 == 0) {
                ListNode_1401efe90* nextHead = (ListNode_1401efe90*)(((Struct_1401efe90_a1_3*)reactHolder)->nextReaction);
                if (nextHead || head->item != nullptr) {
                    ListNode_1401efe90* prev = head;
                    ListNode_1401efe90* n = head;
                    while (n) {
                        if (n->item == it) {
                            if (n == head) {
                                if (nextHead) {
                                    (((Struct_1401efe90_a1_3*)reactHolder)->nextReaction) = nextHead->next;
                                    head->item = nextHead->item;
                                    delete nextHead;
                                } else {
                                    head->item = nullptr;
                                }
                            } else {
                                prev->next = n->next;
                                delete n;
                            }
                            break;
                        }
                        prev = n;
                        n = n->next;
                    }
                }
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)it);
            } else {
                it->val1 = reactValue;
            }
            return;
        }
    }

    if (reactValue != 0) {
        Item* it = AllocItem();
        it->key = reactTarget;
        it->val1 = reactValue;
        ListNode_1401efe90* tail = head;
        for (ListNode_1401efe90* next = head->next; next; next = next->next)
            tail = next;
        if (tail->item) {
            tail->next = new ListNode_1401efe90(it);
        } else {
            tail->item = it;
        }
    }
}

// sub_1401f00f0  name: TESReactionForm::GetReaction  // src: FO4_PDB (TESReactionForm::GetReaction, exact hash of the masked bytes, unique on both sides)
// sub_1401f00f0: find entry in embedded BSSimpleList at +0x8 by key and return its 32-bit value at +0x8
uint32_t TESReactionForm::GetReaction(void* key__p) {
    SKD_FN(1401f00f0);
    Struct_1401f00f0_self* self = (Struct_1401f00f0_self*)this;
    Opaque_1401f00f0_key* key = (Opaque_1401f00f0_key*)key__p;
    if (key) {
        Node_1401f00f0* node = reinterpret_cast<Node_1401f00f0*>((char*)&self->reactions);
        if (node) {
            do {
                Entry* entry = node->item;
                if (!entry)
                    break;
                if (entry->key == key)
                    return entry->value;
                node = node->next;
            } while (node);
        }
    }
    return 0;
}

// sub_1401f0780  name: TESReactionForm::RemoveReactionItem  // src: FO4_PDB (?RemoveReactionItem@TESReactionForm@@IEAAXPEAUGROUP_REACTION@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 5.4 above the next one)
// sub_1401f0780: unlink node matching key from intrusive list at a1+8; free it via sub_1415a743c. Tag 0x65 scope.
void* TESReactionForm::RemoveReactionItem(void* key__p) {
    SKD_FN(1401f0780);
    Opaque_1401f0780_listNode* listNode /* src: GUESS (medium) */ = (Opaque_1401f0780_listNode*)this;
    Opaque_1401f0780_key* key /* src: GUESS (medium) */ = (Opaque_1401f0780_key*)key__p;
    TagScope_1401f0780 guard(0x65);
    Struct_1401f0780_cursor* cursor = (Struct_1401f0780_cursor*)((Struct_1401f0780_listNode*)listNode)->reactions;  // src: GUESS (medium)
    if (listNode != (void*)-8) {
        // walk the intrusive list until the link whose key matches
        while (cursor->reaction != key) {
            cursor = (Struct_1401f0780_cursor*)cursor->next;
            if (!cursor)
                goto done;
        }
        Struct_1401f0780_cursor* node = (Struct_1401f0780_cursor*)cursor->next;  // src: GUESS (medium)
        if (node) {
            // unlink node, then release it
            cursor->next = node->next;
            cursor->reaction = node->reaction;
            node->next = 0;
            ((void* (*)(void** list, void* (*release)(void*, long long), Opaque_1401f0920_ctx* flags))BSSimpleList_GROUP_REACTION_ptr64_RemoveAll)((void**)node, 0, 0);
            cursor = (Struct_1401f0780_cursor*)((void* (*)(void*, int))operator_delete_sized)(node, 0x10);
        } else {
            cursor->reaction = 0;
        }
    }
done:
    return cursor;  // src: GUESS (low)
}
