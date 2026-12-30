// TESReactionForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESReactionForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESReactionForm.cpp.
#include "types/TESReactionForm.h"
#include "types/TESFaction.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1401f03b0_unk08: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401f03b0_unk08 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401f0510_apSaveGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f0510_apSaveGameBuffer {
    unsigned char _pad_0[0x1B];
    unsigned char unk1B[0x5];  // 1B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f0510_apSaveGameBuffer) == 0x20, "Struct_1401f0510_apSaveGameBuffer layout");
}

namespace {
// Struct_1401f0510_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f0510_record {
    unsigned char _pad_0[0xC];
    unsigned char combatReaction[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f0510_record) == 0x10, "Struct_1401f0510_record layout");
}
// Opaque_1401f0920_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0920_ctx;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
typedef void (*NodeCallback)(void*, void*);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSSimpleList_GROUP_REACTION_ptr64_RemoveAll(void* head, NodeCallback callback, Opaque_1401f0920_ctx* a3);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ListNode {
    void* item;
    ListNode* next;
    __forceinline ~ListNode() {
        BSSimpleList_GROUP_REACTION_ptr64_RemoveAll(this, nullptr, nullptr);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct Item {
    void* ptr;
    unsigned long long pad;
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}
namespace {
// Struct_1401f03b0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f03b0_cur {
    void* faction;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    int fightReaction;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f03b0_cur) == 0x10, "Struct_1401f03b0_cur layout");
}
namespace {
// Struct_1401f03b0_tail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f03b0_tail {
    void* reaction;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f03b0_tail) == 0x10, "Struct_1401f03b0_tail layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
// Struct_1401f0510_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f0510_node {
    void* reaction;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f0510_node) == 0x10, "Struct_1401f0510_node layout");
}
extern "C" unsigned int BGSSaveGameBuffer_StartVariableSizedValue(void*);  // 140639c70
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(void*, unsigned long long, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(void*, void*, int, int, int);  // 140639f00
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(void*, int, unsigned int);  // 140639de0
struct MemoryManager;
namespace {
// Struct_1401f0130_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f0130_a1_3 {
    unsigned char _pad_0[0x10];
    void* nextReaction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f0130_a1_3) == 0x18, "Struct_1401f0130_a1_3 layout");
}
namespace {
// Struct_1401f0130_a1_2: the part of an object this function uses; src: SHAPE (a view, used as TESReactionForm by the code it comes from or goes to, field names from there)
struct Struct_1401f0130_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned char reactions[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f0130_a1_2) == 0x10, "Struct_1401f0130_a1_2 layout");
}
namespace {
// Struct_1401f0130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f0130_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401f0130_a1) == 0x18, "Struct_1401f0130_a1 layout");
}
namespace {
typedef void (*NodeCallback)(void*, void*);
}
// 1415a743c
namespace {

struct TagScope_1401f0130 {
    unsigned old;
    __forceinline TagScope_1401f0130(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401f0130() {
        core1_tlsAllocTag = old;
    }
};

struct Entry {
    void* item;
    int count;
    int pad;
};

struct ListNode_1401f0130 {
    Entry* item;
    ListNode_1401f0130* next;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ListNode_1401f0130(Entry* e) : item(e), next(nullptr) {}
    __forceinline ~ListNode_1401f0130() {
        BSSimpleList_GROUP_REACTION_ptr64_RemoveAll(this, nullptr, nullptr);
    }
};

}

// sub_1401efb80  name: TESReactionForm::InitComponent  // src: FO4_PDB (order: between 1401ef9e0 and 1401efca0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 356, here 268)
// sub_1401efb80: resolves form IDs in a singly-linked list and removes unresolved entries
void TESReactionForm::InitComponent(TESFaction* fileName /* src: GUESS (low) (passed to file lookup) */) {
    SKD_FN(1401efb80);
    TagScope tag(0x65);
    ListNode* curr = (ListNode*)&this->reactions;
    TESFile* ctx = (TESFile*)(fileName ? (long long)TESForm_GetFile(fileName, -1) : 0);
    while (curr) {
        Item* it = (Item*)curr->item;
        if (!it)
            break;
        unsigned id = *(unsigned*)it;
        TESForm_AddCompileIndex(&id, ctx);
        TESForm* resolved = TESForm_GetFormByNumericID(id);
        it->ptr = resolved;
        if (resolved) {
            curr = curr->next;
        } else {
            ListNode* nxt = curr->next;
            if (nxt) {
                curr->next = nxt->next;
                curr->item = nxt->item;
                nxt->next = nullptr;
                delete nxt;
            } else {
                curr->item = nullptr;
            }
            delete it;
        }
    }
}

// sub_1401f03b0  name: TESReactionForm::SetFightReaction  // src: FO4_PDB (order: between 1401f0370 and 1401f0510; position, no other candidate close, 2 direct neighbours paired; FO4 size 325, here 345)
// Upserts a {key, value} node into the list at this+8 under TLS tag 0x65; returns the last slot pointer.
void* TESReactionForm::SetFightReaction(TESFaction* key /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(1401f03b0);
    void** slot;  // src: GUESS (medium) (list cursor, also the return value)
    int* tagSlot;  // src: GUESS (medium) (per-thread tag word)
    int savedTag;  // src: GUESS (high) (restored at exit)
    Struct_1401f03b0_tail* tail;  // src: GUESS (medium) (list head link, advanced to last node)
    void** newNode;  // src: GUESS (medium) (node allocated for the new entry)
    void** node;  // src: GUESS (medium) (walk cursor over the tail chain)
    slot = (void**)__readgsqword(0x58);
    tagSlot = (int*)((char*)slot[g_tls_index] + 0x768);
    savedTag = *tagSlot;
    *tagSlot = 0x65;
    if (key) {
        tail = (Struct_1401f03b0_tail*)&this->reactions;
        slot = (void**)&this->reactions;
        if ((char*)this != (char*)0xFFFFFFFFFFFFFFF8ULL) {
            do {
                Struct_1401f03b0_cur* cur = (Struct_1401f03b0_cur*)*slot;  // src: GUESS (low)
                if (!cur)
                    break;
                if (cur->faction == (void*)key) {
                    cur->fightReaction = value;
                    goto LABEL_19;
                }
                slot = (void**)((Struct_1401f03b0_tail*)slot)->next;
            } while (slot);
        }
        if (value) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            slot = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
            newNode = slot;
            *slot = key;
            ((Struct_1401f03b0_cur*)slot)->unk08 = 0;
            ((Struct_1401f03b0_cur*)slot)->fightReaction = value;
            for (node = (void**)tail->next; node; node = (void**)((Struct_1401f03b0_unk08*)node)->next)
                tail = (Struct_1401f03b0_tail*)node;
            if (tail->reaction) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                slot = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                if (slot) {
                    *slot = newNode;
                    ((Struct_1401f03b0_tail*)slot)->next = 0;
                    tail->next = slot;
                } else {
                    slot = 0;
                    tail->next = 0;
                }
            } else {
                tail->reaction = slot;
            }
        }
    }
LABEL_19:
    *tagSlot = savedTag;
    return slot;  // src: GUESS (low)
}

// sub_1401f0510  name: TESReactionForm::SaveGame  // src: FO4_PDB (TESReactionForm::SaveGame, name bridge: our GUESS name, sim 0.89, call graph consistent)
// sub_1401f0510 (SkyrimSE.exe 1.7.104.0): if (p2->+0x1b bit 2) { u = f(p2); count=0; walk list at self+8: each non-null record: g(p2, rec[0],0), h(p2, rec+8,4,4,0), h(p2, rec+0xc,4,4,0), ++count; k(p2,count,u) }
void TESReactionForm::SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1401f0510);
    // saveBuffer+0x1b bit 2 gates the whole record write
    if (((*(unsigned int*)((Struct_1401f0510_apSaveGameBuffer*)apSaveGameBuffer)->unk1B) >> 2 & 1) != 0) {
        int recordCount = 0;  // src: GUESS (medium)
        unsigned int flags = BGSSaveGameBuffer_StartVariableSizedValue(apSaveGameBuffer);  // src: GUESS (low)
        Struct_1401f0510_node* node = (Struct_1401f0510_node*)&this->reactions;  // src: GUESS (medium)
        for (; node != 0; node = (Struct_1401f0510_node*)node->next) {
            Struct_1401f0510_record* record = (Struct_1401f0510_record*)node->reaction;  // src: GUESS (medium)
            if (record != 0) {
                BGSSaveGameBuffer_SaveFormID_39b00(apSaveGameBuffer, ((unsigned long long*)record)[0], 0);
                BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, (unsigned long long*)record + 1, 4, 4, 0);
                BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &record->combatReaction, 4, 4, 0);
                recordCount++;
            }
        }
        BGSSaveGameBuffer_WriteVariableSizedInt(apSaveGameBuffer, recordCount, flags);
    }
}

// sub_1401f0130  name: TESReactionForm::ModReaction  // src: FO4_PDB (?ModReaction@TESReactionForm@@QEAAXPEAVTESForm@@H@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 8.8 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401f0130: update item count in list, adding or removing entry as needed
void TESReactionForm::ModReaction(void* modTarget /* src: GUESS (medium) */, int modDelta /* src: GUESS (medium) */) {
    SKD_FN(1401f0130);
    Struct_1401f0130_a1_2* modHolder = (Struct_1401f0130_a1_2*)this;
    TagScope_1401f0130 tag(0x65);
    if (!modTarget || !modDelta)
        return;

    ListNode_1401f0130* head = (ListNode_1401f0130*)modHolder->reactions;
    ListNode_1401f0130* cur = head;
    Entry* found = nullptr;
    if (head) {
        while (cur->item) {
            if (cur->item->item == modTarget) {
                found = cur->item;
                break;
            }
            cur = cur->next;
            if (!cur)
                break;
        }
    }

    if (!found) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Entry* e = (Entry*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
        e->item = modTarget;
        e->count = modDelta;
        for (ListNode_1401f0130* i = head->next; i; i = i->next)
            head = i;
        if (head->item) {
            head->next = new ListNode_1401f0130(e);
        } else {
            head->item = e;
        }
        return;
    }

    found->count += modDelta;
    if (found->count != 0)
        return;

    ListNode_1401f0130* nextHead = (ListNode_1401f0130*)(((Struct_1401f0130_a1_3*)modHolder)->nextReaction);
    if (!nextHead && !head->item) {
        operator_delete_sized((__int64)found);
        return;
    }

    ListNode_1401f0130* n = head;
    ListNode_1401f0130* prev = head;
    if (!head) {
        head->item = nullptr;
        operator_delete_sized((__int64)found);
        return;
    }
    while (n->item != found) {
        prev = n;
        n = n->next;
        if (!n) {
            operator_delete_sized((__int64)found);
            return;
        }
    }
    if (n == head) {
        if (nextHead) {
            (((Struct_1401f0130_a1_3*)modHolder)->nextReaction) = nextHead->next;
            head->item = nextHead->item;
            nextHead->next = nullptr;
            delete nextHead;
        } else {
            head->item = nullptr;
        }
    } else {
        prev->next = n->next;
        n->next = nullptr;
        delete n;
    }
    operator_delete_sized((__int64)found);
}
