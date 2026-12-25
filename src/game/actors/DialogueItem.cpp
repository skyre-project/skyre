// DialogueItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueItem.h
#include "types/MemoryManager.h"
#include "types/SpeechQueueNode.h"
#include "types/DialogueItem.h"
#include "mem_tag_field_vcall.h"
#include "types/Struct_1405ec770.h"
#include "types/Struct_14068ddc0.h"
#include "global_names.h"  // global names
// Opaque_1405ec640_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ec640_buffer;
extern "C" void sub_140186fa0(void*, void*);
extern "C" unsigned char sub_1405ecf20(void*);
extern "C" void BSSimpleList_Clear_ece80(void*);  // 1405ece80
extern "C" void BSFixedString_Release(void*);  // 140eb1100
struct MemoryManager;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1405ec640  name: DialogueItem::~DialogueItem  // src: LE_MAP (matched by hand, confidence: medium: body, callers; DialogueItem::~DialogueItem: removes the extra data, frees the list of responses and releases the members; callers free 0x50 bytes behind it)
// sub_1405ec640 -- queue/list destroy: release owner (+0x40) via sub_140186fa0; drain the node list at +8: for each
// entry free its string (+0x18, sub_140eb1100) and buffer (+0 via MemoryManager free), delete the 0x40-byte entry;
// advance via the free-list head at +0x10 (0x10-byte link nodes, sub_1405ece80 dtor + delete); finally tail-call
// sub_1405ece80(list). Compile: -EHs with per-call try/catch wrappers.
void DialogueItem::Destruct() {
    SKD_FN(1405ec640);
    if (this->extraData != nullptr) {
        T_(sub_140186fa0((*(void**)&this->extraData), (char*)this));
        this->extraData = nullptr;
    }
    void** listHead = (void**)&this->responses;  // src: GUESS (medium) head link of the node list at +8
    if (listHead != 0) {
        for (;;) {
            char done;  // src: GUESS (medium) result of sub_1405ecf20 (end-of-list test)
            try {
                done = sub_1405ecf20(listHead);
            } catch (...) { throw; }
            if (done) break;
            char* entry = (char*)*listHead;  // src: GUESS (medium) current list entry
            if (entry != 0) {
                T_(BSFixedString_Release(entry + 0x18));
                Opaque_1405ec640_buffer* buffer = (Opaque_1405ec640_buffer*)*(void**)entry;  // src: GUESS (medium) entry's owned buffer
                if (buffer != 0) {
                    if (MemoryManager_Instance_uiinitFence != 2) { T_(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence)); }
                    T_(MemoryManager_Instance_cbuffer.Deallocate(buffer, 0));
                    *(void**)entry = 0;
                }
                T_(operator_delete_sized(entry, 0x40));
            }
            SpeechQueueNode* freeNode = (SpeechQueueNode*)(*(char**)&this->responses.next);  // src: GUESS (medium) free-list head
            if (freeNode == 0) {
                *listHead = 0;
            } else {
                (*(void**)&this->responses.next) = freeNode->unk08;
                *listHead = freeNode->unk00;
                freeNode->unk08 = 0;
                T_(BSSimpleList_Clear_ece80(freeNode));
                T_(operator_delete_sized(freeNode, 0x10));
            }
        }
    }
    // Final step is BSSimpleList::Clear on the drained list head.
    BSSimpleList_Clear_ece80(listHead);
}

// sub_1405ec750  name: DialogueItem::FirstResponse  // src: LE_MAP (matched by hand, confidence: medium: body, callers; DialogueItem::FirstResponse: sets currentResponse to the start of the list, false if the list is empty; Say calls it before it speaks)
// sub_1405ec750: iterator begin: cursor (+0x18) = &self->head (+8); returns head != null.
bool DialogueItem::FirstResponse() {
    SKD_FN(1405ec750);
    *(char**)&this->currentResponse = (char*)&this->responses;
    return this->responses.item != nullptr;
}

// sub_1405ec770  name: DialogueItem::NextResponse  // src: LE_MAP (matched by hand, confidence: medium: body, callers; DialogueItem::NextResponse: goes to the next response of the item, false behind the last one; called when a line has been spoken)
// sub_1405ec770: iterator next: if cursor (+0x18) is non-null, cursor = cursor->next (+8); returns cursor != null.
bool DialogueItem::NextResponse() {
    SKD_FN(1405ec770);
    Struct_1405ec770* cur = this->currentResponse;  // src: GUESS (medium) (current node)
    if (cur) {
        cur = (Struct_1405ec770*)cur->unk08;  // advance to next node (+8)
        this->currentResponse = cur;
    }
    return cur != 0;
}

// sub_1405ec790  name: DialogueItem::GetCurrentResponse  // src: LE_MAP (matched by hand, confidence: medium: body, callers; DialogueItem::GetCurrentResponse: gives the response of the node that currentResponse points to, null without one)
// sub_1405ec790: iterator current: returns cursor ? *cursor : 0 (cursor at +0x18).
Struct_14068ddc0* DialogueItem::GetCurrentResponse() {
    SKD_FN(1405ec790);
    Struct_1405ec770* cursor = this->currentResponse;  // src: GUESS (high) (cursor at +0x18 per header comment)
    if (cursor) return (Struct_14068ddc0*)cursor->unk00;
    return nullptr;
}
