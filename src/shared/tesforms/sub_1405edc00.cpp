// name: MenuTopic::~MenuTopic  // src: LE_MAP (??1MenuTopic@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 2.2 above the next one)
// sub_1405edc00: drain intrusive list at this+0x18 when flag at +0x48 is clear, then destroy this and tail-call free.

// Opaque_1405edc00_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405edc00_node;

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSSimpleList_Clear_ece80(void* self);  // 1405ece80
#include "types/_nested.h"

namespace {
// Struct_1405edc00_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405edc00_node {
    unsigned char _pad_0[0x18];
    unsigned char text[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405edc00_node) == 0x20, "Struct_1405edc00_node layout");
}
extern "C" unsigned char sub_1405ecf20(void* a);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1405edc00(char* self /* src: GUESS (medium) */) {
    clib::BSSimpleList<void *>* listHead = (clib::BSSimpleList<void *>*)(self + 0x18);  // src: GUESS (medium) list head embedded at +0x18
    if (!self[0x48]) {  // flag at +0x48 set means skip the drain
        if (listHead) {
            while (!sub_1405ecf20(listHead)) {
                Opaque_1405edc00_node* node = (Opaque_1405edc00_node*)listHead->item;  // src: GUESS (medium) first node of the list
                if (node) {
                    // release the node's string at +0x18 before freeing it
                    ((void (*)(void*))&BSFixedString_Release)(((Struct_1405edc00_node*)node)->text);
                    FreeBlockAndNull(node);
                    operator_delete_sized(node, 0x40);
                }
                clib::BSSimpleList<void *>* nextNode = listHead->next;  // src: GUESS (medium) following node
                if (nextNode) {
                    listHead->next = nextNode->next;
                    listHead->item = (void *)(long long)nextNode->item;
                    nextNode->next = 0;
                    BSSimpleList_Clear_ece80(nextNode);
                    operator_delete_sized(nextNode, 0x10);
                } else {
                    listHead->item = 0;
                }
            }
        }
    }
    BSSimpleList_Clear_ece80(self + 0x18);
    FreeBlockAndNull(self);
}
