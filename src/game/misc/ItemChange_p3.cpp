// ItemChange: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemChange.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ItemChange.cpp.
#include "types/ItemChange.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/_nested.h"
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_14022a2c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022a2c0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14022a2c0_self) == 0x10, "Struct_14022a2c0_self layout");
}
extern "C" BaseExtraList* ExtraDataList_ctor(void*);
extern "C" void ExtraDataList_dtor_57470(void*);
extern "C" void ExtraDataList_SetWorn(void*, bool, bool);
extern "C" bool ExtraDataList_IsWorn(void*, char, char);
extern "C" long long* ExtraDataList_dtor_c6f30(void*, unsigned int);
extern "C" void operator_delete_sized(void*, unsigned long long);
// 1415a743c
namespace {
struct Entry {
    char raw[0x20];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Entry() { ExtraDataList_ctor(this); }
};

struct Node {
    Entry* item;
    Node* next;
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Node() : item(0), next(0) {}
    __forceinline Node(Entry* e) : item(e), next(0) {}
};
}
struct BGSSaveGameBuffer;
extern "C" void ExtraDataList_SaveGame(void* list, BGSSaveGameBuffer* buf);
extern "C" bool ExtraDataList_IsInventoryStackable(void*, bool);
extern "C" short ExtraDataList_GetCount_648f0(void*);

// sub_14022a2c0  name: ItemChange::SetWorn  // src: LE_MAP (?SetWorn@ItemChange@@QAEX_N00@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 11.2)
// sub_14022a2c0 -- push or pop an entry on an owner's lazily created BSSimpleList at self+8.
// add:  allocate a 0x20-byte entry from the MemoryManager (ctor sub_140157420), initialise it via
//       sub_1401600d0(entry, true, flag), create the list head node on demand, and push_front the
//       entry (a full head spills its item into a new 0x10-byte node linked after it).
// else: if any entry passes sub_140164630(e, true, 0), find the first entry passing
//       sub_140164630(e, false, flag) and unlink it from the list (starting at its node; the head node
//       is refilled from its successor; detached nodes deleted via sub_1401c6f30(node, 1)); with
//       `destroy` the entry itself is destroyed (sub_140157470) and freed (0x20).
void ItemChange::SetWorn(bool add /* src: GUESS (high) */, bool flag /* src: GUESS (low) */, bool destroy /* src: GUESS (high) */) {
    SKD_FN(14022a2c0);
    InventoryEntryData* self /* src: GUESS (medium) */ = (InventoryEntryData*)this;
    if (add) {
        Entry* entry = new Entry();  // src: GUESS (medium)
        ExtraDataList_SetWorn(entry, true, flag);
        Node* head = (Node*)self->extraLists;  // src: GUESS (medium)
        if (!head) {
            head = new Node();
            *(void**)&self->extraLists = head;
        }
        if (!entry) return;
        if (head->item) {
            // spill the full head's item into a new node behind it
            Node* spill = new Node(head->item);  // src: GUESS (medium)
            spill->next = head->next;
            head->next = spill;
        }
        head->item = entry;
        return;
    }
    Node* node = (Node*)self->extraLists;  // src: GUESS (medium)
    for (;; node = node->next) {
        if (!node || !node->item) return;
        if (ExtraDataList_IsWorn(node->item, true, false)) break;
    }
    Entry* entry;  // src: GUESS (medium)
    for (node = (Node*)self->extraLists; node; node = node->next) {
        entry = node->item;
        if (!entry) return;
        if (ExtraDataList_IsWorn(entry, false, flag)) break;
    }
    if (!node) return;
    {
        Node* nextNode = node->next;  // src: GUESS (medium)
        if (nextNode || node->item) {
            Node* prev = node;  // src: GUESS (medium)
            for (Node* cur = node; cur; prev = cur, cur = cur->next) {  // src: GUESS (medium)
                if (cur->item == entry) {
                    Node* unlinked;  // src: GUESS (medium)
                    if (cur == node) {
                        if (!nextNode) {
                            node->item = 0;
                            break;
                        }
                        node->next = nextNode->next;
                        node->item = nextNode->item;
                        nextNode->next = 0;
                        unlinked = nextNode;
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                        unlinked = cur;
                    }
                    ExtraDataList_dtor_c6f30(unlinked, 1);
                    break;
                }
            }
        }
    }
    if (destroy) {
        ExtraDataList_dtor_57470(entry);
        operator_delete_sized(entry, 0x20);
    }
}

// sub_14022a570  name: ItemChange::SaveGame  // src: LE_MAP (?SaveGame@ItemChange@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 8.4)
// Serializes a record list: header write, per-node payload emit, then a final count/footer call.
void ItemChange::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14022a570);
    InventoryEntryData* list /* src: GUESS (medium) */ = (InventoryEntryData*)this;
    unsigned written = 0;  // src: GUESS (medium) count of emitted nodes
    buf->WriteTag3((unsigned long long)list->object);
    buf->SaveDataEndian(&list->countDelta, 4);
    unsigned countPos = buf->StartVariableSizedValue();  // src: GUESS (low) stream position of the count field
    clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)list->extraLists;  // src: GUESS (medium) head of the node chain
    for (; node; node = node->next) {
        if (node->item) {
            ExtraDataList_SaveGame(node->item, buf);
            ++written;
        }
    }
    // Patch the count field reserved earlier with the number of emitted nodes.
    buf->WriteVariableSizedInt(written, countPos);
}

// sub_14022af40  name: ItemChange::GetExtraTotalDefaultCount  // src: LE_MAP (?GetExtraTotalDefaultCount@ItemChange@@IBEHXZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 4.4)
// sub_14022af40 -- sum of values over list entries; entries with no owner (+8==0) are unlinked and freed
int ItemChange::GetExtraTotalDefaultCount() {
    SKD_FN(14022af40);
    InventoryEntryData* self = (InventoryEntryData*)this;
    clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)self->extraLists;  // src: GUESS (medium) list head at +8
    int sum = 0;  // src: GUESS (medium) accumulated value
    for (;;) {
        char* entry;  // src: GUESS (medium) current list entry
        for (;;) {
            if (!node) return sum;
            entry = (char*)node->item;
            if (!entry) return sum;
            if (ExtraDataList_IsInventoryStackable(entry, 1)) sum += ExtraDataList_GetCount_648f0(entry);  // IsInventoryStackable check
            node = node->next;
            if (((BaseExtraList*)entry)->data != nullptr) continue;  // entry still has an owner
            break;
        }
        // entry has no owner: unlink it from the list, then free it
        clib::BSSimpleList<ExtraDataList*>* listHead = (clib::BSSimpleList<ExtraDataList*>*)self->extraLists;  // src: GUESS (medium) list head
        clib::BSSimpleList<ExtraDataList*>* nextNode = listHead->next;  // src: GUESS (medium) second node
        clib::BSSimpleList<ExtraDataList*>* freeNode = 0;  // src: GUESS (medium) node to release
        bool doFree = false;  // src: GUESS (medium) whether freeNode must be released
        if (nextNode != 0 || listHead->item != 0) {
            clib::BSSimpleList<ExtraDataList*>* cur = listHead;  // src: GUESS (medium) search cursor
            clib::BSSimpleList<ExtraDataList*>* prev = listHead;  // src: GUESS (medium) node before cursor
            for (;;) {
                if ((char*)cur->item == entry) {
                    if (cur == listHead) {
                        if (nextNode == 0) {
                            listHead->item = 0;
                        } else {
                            listHead->next = nextNode->next;
                            listHead->item = nextNode->item;
                            nextNode->next = 0;
                            freeNode = nextNode;
                            doFree = true;
                        }
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                        freeNode = cur;
                        doFree = true;
                    }
                    break;
                }
                prev = cur;
                cur = cur->next;
                if (!cur) break;
            }
        }
        if (doFree) ExtraDataList_dtor_c6f30(freeNode, 1);
        ExtraDataList_dtor_57470(entry);
        operator_delete_sized(entry, 0x20);
        node = (clib::BSSimpleList<ExtraDataList*>*)self->extraLists;
        sum = 0;
    }
}
