// ExtraRunOncePacks: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRunOncePacks.h
#include "types/RunOncePackListNode.h"
#include "types/ExtraRunOncePacks.h"
#include <windows.h>
#include "types/BSExtraData.h"
#include "mem_tag_ref_assign_new_base.h"
#include "global_names.h"  // global names

// Opaque_14018f910_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018f910_context;

// Opaque_14018f910_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018f910_unused3;
extern "C" char DAT_1417ed430[];
extern "C" char DAT_1417e5f20[];
extern "C" void* BSSimpleList_RunOncePackage_dtor(void* node, unsigned int flags);  // 14017bf40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* ClearLinkedListNodes_7f4a0(void** owner /* src: GUESS (medium) entry to clear */, void* (*callback)(void*, void*)/* src: GUESS (low) cleanup hook */, void* arg /* src: GUESS (low) hook argument */);  // 14017f4a0
namespace {
__forceinline void free16(void* block /* src: GUESS (medium) 16-byte allocation to free */) {
    ((void (*)(void*, unsigned))operator_delete_sized)(block, 16u);
}
}
extern "C" char vtbl_1417ed430[];
extern "C" char vtbl_1417e5f20[];

// sub_1401826a0  name: ExtraRunOncePacks::~ExtraRunOncePacks  // src: FO4_PDB (order: between 140182610 and 140182950; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 337, here 285)
// ExtraRunOncePacks teardown: reset vtable, free node lists, switch to BSExtraData vtable.
void** ExtraRunOncePacks::Destruct_1401826a0() {
    SKD_FN(1401826a0);
    ((void**)this)[0] = ExtraRunOncePacks_vftable;
    RunOncePackListNode* node = (RunOncePackListNode*)((void**)this)[2];  // src: GUESS (medium) list node walked in first pass
    while (node) {
        if (!node->data) break;
        free16(node->data);
        node = node->next;
    }
    RunOncePackListNode* head = (RunOncePackListNode*)((void**)this)[2];  // src: GUESS (medium) head of the secondary list
    void** entry = (void**)head->next;  // src: GUESS (medium) current entry
    while (entry) {
        void** entryLink = entry + 1;  // src: GUESS (medium) link slot inside entry
        entry = (void**)*entryLink;
        *entryLink = 0;
        void** entryData = (void**)head->next;  // src: GUESS (medium) payload to release
        if (entryData) {
            ClearLinkedListNodes_7f4a0(entryData, 0, 0);
            free16(entryData);
        }
        *(void**)&head->next = entry;
    }
    head->data = 0;
    RunOncePackListNode* list = (RunOncePackListNode*)((void**)this)[2];  // src: GUESS (medium) list being torn down
    if (list) {
        void** item = (void**)list->next;  // src: GUESS (medium) current item
        while (item) {
            void** itemLink = item + 1;  // src: GUESS (medium) link slot inside item
            item = (void**)*itemLink;
            *itemLink = 0;
            RunOncePackListNode* itemData = list->next;  // src: GUESS (medium) payload to release
            if (itemData)
                BSSimpleList_RunOncePackage_dtor(itemData, 1);
            *(void**)&list->next = item;
        }
        list->data = 0;
        free16(list);
    }
    ((void**)this)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018f910  name: ExtraRunOncePacks::~ExtraRunOncePacks  // src: COMMONLIB (vtable slot 0x0: ~ExtraRunOncePacks() override)
// sub_14018f910 -- ExtraRunOncePacks destructor: free each list node's payload, then tear
// down two singly-linked node lists (one via sub_14017f4a0, one via sub_14017bf40), free the
// list head, restore the BSExtraData base vtable, and free self when the low deleting bit is set.
BSExtraData* ExtraRunOncePacks::Destruct_14018f910(unsigned long long deleteFlags /* src: GUESS (high) */, Opaque_14018f910_unused3* unused3 /* src: GUESS (low) */, Opaque_14018f910_context* context /* src: GUESS (medium) */) {
    SKD_FN(14018f910);
    ExtraRunOncePacks* self = this;
    (*(void**)self) = vtbl_1417ed430;

    // first pass: free the payload of every entry in the first list
    for (long long* entry = (long long*)((void**)self)[2]; entry != 0 && *entry != 0; entry = (long long*)entry[1])  // src: GUESS (medium)
        operator_delete_sized((void*)*entry, 0x10);

    void** list = (void**)((void**)self)[2];  // src: GUESS (medium)
    long long next = (long long)list[1];  // src: GUESS (medium)
    while (next != 0) {
        long long* nextLink = (long long*)(next + 8);  // src: GUESS (medium)
        next = *nextLink;
        *nextLink = 0;
        long long payload = (long long)list[1];  // src: GUESS (medium)
        if (payload != 0) {
            ((void (*)(long long, void*, void*, void*))ClearLinkedListNodes_7f4a0)(payload, 0, 0, context);
            operator_delete_sized((void*)payload, 0x10);
        }
        list[1] = (void*)next;
    }
    list[0] = 0;

    // second pass: tear down the second list and free its head
    list = (void**)((void**)self)[2];
    if (list != 0) {
        long long next2 = (long long)list[1];  // src: GUESS (medium)
        while (next2 != 0) {
            long long* nextLink2 = (long long*)(next2 + 8);  // src: GUESS (medium)
            next2 = *nextLink2;
            *nextLink2 = 0;
            if (list[1] != 0)
                BSSimpleList_RunOncePackage_dtor(list[1], 1);
            list[1] = (void*)next2;
        }
        list[0] = 0;
        operator_delete_sized(list, 0x10);
    }

    (*(void**)self) = vtbl_1417e5f20;
    // low bit of the deleting flags means free self
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
