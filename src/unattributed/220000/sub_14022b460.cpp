// name: ForEachNodeVisit  // src: GUESS (confidence: low) (walks a linked list calling a stack visitor's virtual operator until it returns non-1; no callers or)
// Walks a node list calling a stack visitor's virtual operator(); returns the visitor's flag byte (always 0 here).
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14022b460_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022b460_userData;

extern "C" char DAT_141805b10[];

namespace {
struct Node {
    void* data;
    Node* next;
};
struct Visitor {
    void** vt;
    void* userData;
};  // src: GUESS (medium) context pointer passed to the visitor
struct Frame {
    Visitor v;
    unsigned char flag;
};
}

extern "C" unsigned char sub_14022b460(Node** head /* src: GUESS (medium) */, Opaque_14022b460_userData* userData /* src: GUESS (low) */) {
    try {
        Frame frame;  // src: GUESS (medium) visitor on the stack
        frame.v.vt = (void**)InventoryUtils_IsFavoriteVisitor_vftable;
        frame.v.userData = userData;
        frame.flag = 0;
        Node* cur = *head;  // src: GUESS (high) walks the list from the head
        while (cur) {
            if (!cur->data)
                break;
            cur = cur->next;
            // Visitor slot 1 is operator(); stop unless it returns 1.
            if ((*(int (**)(void*))(*(char**)&frame.v + 8))(&frame.v) != 1)
                break;
        }
        return frame.flag;
    } catch (...) {
        throw;
    }
}
