// name: RequestGroup::Submit  // src: GUESS (confidence: low) (sends one request per active item and records each distinct item name in a new node appended to the owner's list)
// sub_1405835c0: stores the flags, then (if any item is active) appends a new named node to the owner's list, sends request
// `requestId` for every active item and collects the distinct item names in the node; a node that got no names is removed again.
#include "types/MemoryManager.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "global_names.h"  // global names

struct MemoryManager;  // opaque: only its address is passed on

namespace {
// BSString as this function builds it; src: SHAPE (data pointer + dword, 0x10 bytes)
struct Struct_1405835c0_string {
    char* data;                         // 00
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_0C[0x4];
};
static_assert(sizeof(Struct_1405835c0_string) == 0x10, "Struct_1405835c0_string layout");

// the node allocated here (0x48 bytes); src: SHAPE
struct Struct_1405835c0_node {
    Struct_1405835c0_string name;         // 00  // src: GUESS (confidence: medium) (set from the owner's name)
    Struct_1405835c0_string* namesBegin;  // 10  // src: GUESS (confidence: medium) (vector of distinct item names)
    Struct_1405835c0_string* namesEnd;    // 18  // src: GUESS (confidence: medium)
    Struct_1405835c0_string* namesCap;    // 20  // src: GUESS (confidence: medium)
    unsigned char unk28[0x10];            // 28  BSTArrayHeapAllocator
    unsigned char unk38[0x8];             // 38
    Struct_1405835c0_node* next;          // 40  // src: GUESS (confidence: high) (walked to the tail and linked)
};
static_assert(sizeof(Struct_1405835c0_node) == 0x48, "Struct_1405835c0_node layout");
static_assert(offsetof(Struct_1405835c0_node, namesBegin) == 0x10, "namesBegin");
static_assert(offsetof(Struct_1405835c0_node, unk28) == 0x28, "unk28");
static_assert(offsetof(Struct_1405835c0_node, unk38) == 0x38, "unk38");
static_assert(offsetof(Struct_1405835c0_node, next) == 0x40, "next");

// one item of the owner; src: SHAPE
struct Struct_1405835c0_item {
    const char* name;  // 00  // src: GUESS (confidence: medium)
    unsigned char _pad_08[0x8];
    long long unk10;                    // 10
    unsigned char disabled;             // 18  // src: GUESS (confidence: medium) (items with it set are skipped)
};
static_assert(sizeof(Struct_1405835c0_item) == 0x20, "Struct_1405835c0_item layout");
static_assert(offsetof(Struct_1405835c0_item, unk10) == 0x10, "unk10");
static_assert(offsetof(Struct_1405835c0_item, disabled) == 0x18, "disabled");

// the owner passed in; src: SHAPE
struct Struct_1405835c0_owner {
    const char* name;  // 00  // src: GUESS (confidence: medium)
    unsigned char _pad_08[0x8];
    unsigned int flags;  // 10  // src: GUESS (confidence: medium) (stored from the third argument)
    unsigned char _pad_14[0x4];
    Struct_1405835c0_item** itemsBegin;  // 18  // src: GUESS (confidence: medium)
    Struct_1405835c0_item** itemsEnd;    // 20  // src: GUESS (confidence: medium)
    unsigned char _pad_28[0x8];
    Struct_1405835c0_node* head;  // 30  // src: GUESS (confidence: medium) (list the new node is appended to)
};
static_assert(sizeof(Struct_1405835c0_owner) == 0x38, "Struct_1405835c0_owner layout");
static_assert(offsetof(Struct_1405835c0_owner, flags) == 0x10, "flags");
static_assert(offsetof(Struct_1405835c0_owner, itemsBegin) == 0x18, "itemsBegin");
static_assert(offsetof(Struct_1405835c0_owner, head) == 0x30, "head");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long std_vector_BSString_EmplaceReallocate(void* vec, void* pos, void* value);  // 140581fb0
extern "C" long long BSPlatform_UnlinkAndFreeNode(void* node, void* head);  // 1405846e0
extern "C" long long sub_1405f58a0(void* requestBlock, unsigned int requestId, void* name, long long value, long long size, unsigned int flags);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* mm, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0

extern "C" char DAT_141b58020[];  // empty string
extern "C" void* DAT_1432049c0;  // request block
extern "C" MemoryManager DAT_14369a810;  // the memory manager
extern "C" int DAT_14369ac98;  // its init-once state

namespace {
__forceinline MemoryManager* Heap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return &MemoryManager_Instance_cbuffer;
}

__forceinline const char* OrEmpty(const char* s) {
    return s ? s : str_Empty_19;
}

__forceinline bool NameEquals(const Struct_1405835c0_string* s, const char* other) {
    const char* mine = OrEmpty(s->data);
    return other ? _stricmp(mine, other) == 0 : s->data == nullptr;
}
}

extern "C" bool sub_1405835c0(Struct_1405835c0_owner* owner /* src: GUESS (medium) */, unsigned requestId /* src: GUESS (low) */,
                              unsigned flags /* src: GUESS (medium) */) {
    owner->flags = flags;

    Struct_1405835c0_item** it = owner->itemsBegin;
    Struct_1405835c0_item** end = owner->itemsEnd;
    for (;; ++it) {
        if (it == end)
            return false;
        if (!(*it)->disabled)
            break;
    }

    const char* ownerName = OrEmpty(owner->name);
    Struct_1405835c0_node* node = (Struct_1405835c0_node*)MemoryManager_Allocate_size_align_aligned(Heap(), 0x48, 0, false);
    if (node) {
        node->name.data = nullptr;
        node->name.lengthAndCapacity = 0;
        BSString_Set_0d710(&node->name, ownerName, 0);
        node->namesBegin = nullptr;
        node->namesEnd = nullptr;
        node->namesCap = nullptr;
        BSTArrayHeapAllocator_ctor(node->unk28);
        BSTArrayBase_ctor(node->unk38);
        node->next = nullptr;
    }

    if (!owner->head) {
        owner->head = node;
    } else {
        Struct_1405835c0_node* tail = owner->head;
        while (tail->next)
            tail = tail->next;
        tail->next = node;
    }

    for (Struct_1405835c0_item** p = owner->itemsBegin; p != owner->itemsEnd; ++p) {
        Struct_1405835c0_item* item = *p;
        if (item->disabled)
            continue;
        sub_1405f58a0(g_pRequester, requestId, (void*)OrEmpty(item->name), item->unk10, 0x28, owner->flags);

        const char* itemName = OrEmpty(item->name);
        bool found = false;
        for (Struct_1405835c0_string* s = node->namesBegin; s != node->namesEnd; ++s) {
            if (NameEquals(s, itemName)) {
                found = true;
                break;
            }
        }
        if (found)
            continue;

        Struct_1405835c0_string temp;
        temp.data = nullptr;
        temp.lengthAndCapacity = 0;
        BSString_Set_0d710(&temp, itemName, 0);
        Struct_1405835c0_string* slot = node->namesEnd;
        if (node->namesCap == slot) {
            std_vector_BSString_EmplaceReallocate(&node->namesBegin, slot, &temp);
        } else {
            slot->data = nullptr;
            slot->lengthAndCapacity = 0;
            BSString_Set_0d710(slot, OrEmpty(temp.data), 0);
            node->namesEnd += 1;
        }
        if (temp.data) {
            Heap()->Deallocate(temp.data, false);
            temp.data = nullptr;
        }
    }

    if ((node->namesEnd - node->namesBegin) == 0) {
        BSPlatform_UnlinkAndFreeNode(node, &owner->head);
        return false;
    }
    return true;
}
