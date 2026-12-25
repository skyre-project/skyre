// BSMultiBoundRoom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundRoom.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundRoom.cpp.
#include "types/BSOcclusionBox.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/BSMultiBoundRoom.h"
#include <stddef.h>
// sub_140fcdf10 -- append `item` to the doubly-linked list (head +0x150, tail +0x158, count +0x160) kept in this.
// The head/tail/count fields sit inside the occluderList NiTPointerList slot, so they are reached by offset.
namespace {
struct LNode {
    LNode* next;
    LNode* prev;
    void* item;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    LNode() { prev = 0; }
};
}
namespace {
struct LNode_140fcdfc0 {
    LNode_140fcdfc0* next;
    LNode_140fcdfc0* prev;
    void* data;
};
}

// sub_140fcdf10  name: BSMultiBoundRoom::AppendItem  // src: GUESS (confidence: medium) (links a new node at tail +0x158, sets head if empty, increments count +0x160)
void BSMultiBoundRoom::AppendItem(BSOcclusionBox* item /* src: GUESS (medium) */) {
    SKD_FN(140fcdf10);
    if (item != 0) {
        LNode* n = new LNode();  // src: GUESS (medium)
        n->item = item;
        n->next = 0;
        n->prev = (LNode*)this->occluderList.tail;
        if (this->occluderList.tail != nullptr)
            ((LNode*)this->occluderList.tail)->next = n;
        else
            this->occluderList.head = n;
        (*(int*)&this->occluderList.numItems)++;
        this->occluderList.tail = n;
    }
}

// sub_140fcdfc0  name: BSMultiBoundRoom::RemoveOccluder  // src: LE_MAP (?RemoveOccluder@BSMultiBoundRoom@@QAEXPAVBSOcclusionShape@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Removes the node whose payload at +0x10 equals key from the intrusive list at self+0x150/0x158, frees it, and decrements the count at +0x160.
void BSMultiBoundRoom::RemoveOccluder(BSOcclusionBox* key /* src: GUESS (medium) */) {
    SKD_FN(140fcdfc0);
    if (key) {
        LNode_140fcdfc0* head = *(LNode_140fcdfc0**)(&this->occluderList);  // list head at +0x150 (src: GUESS (low))
        LNode_140fcdfc0* cursor = head;  // src: GUESS (medium)
        if (head) {
            LNode_140fcdfc0* match;  // src: GUESS (medium)
            for (;;) {
                LNode_140fcdfc0* node = cursor;  // src: GUESS (medium)
                match = cursor;
                cursor = cursor->next;
                if (key == node->data) break;
                if (!cursor) return;
            }
            if (match) {
                if (match == head) {
                    LNode_140fcdfc0* newHead = head->next;  // src: GUESS (medium)
                    *(LNode_140fcdfc0**)(&this->occluderList) = newHead;
                    if (newHead)
                        newHead->prev = 0;
                    else
                        *(LNode_140fcdfc0**)(((unsigned char*)&this->occluderList) + 8) = 0;  // tail at +0x158
                    match->data = 0;
                } else {
                    LNode_140fcdfc0* tail = *(LNode_140fcdfc0**)(((unsigned char*)&this->occluderList) + 8);  // src: GUESS (medium)
                    if (match == tail) {
                        LNode_140fcdfc0* newTail = tail->prev;  // src: GUESS (medium)
                        *(LNode_140fcdfc0**)(((unsigned char*)&this->occluderList) + 8) = newTail;
                        if (newTail)
                            newTail->next = 0;
                        else
                            *(LNode_140fcdfc0**)(&this->occluderList) = 0;
                        match->data = 0;
                    } else {
                        LNode_140fcdfc0* prevNode = match->prev;  // src: GUESS (medium)
                        if (prevNode) prevNode->next = cursor;
                        if (cursor) cursor->prev = prevNode;
                        match->data = 0;
                    }
                }
                operator_delete_sized(match, 0x18);
                --*(int*)(((unsigned char*)&this->occluderList) + 0x10);  // count at +0x160
            }
        }
    }
}
