// name: BSPointerList<BSTempEffectDebris*>::~BSPointerList  // src: GUESS (confidence: high) (the vtables are those of BSPointerListBase / BSListBase<BSTempEffectDebris *> by RTTI)
// Runs at exit: deletes every node of the global list of effect debris and empties the list.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Node {
    Node* next;  // 00
};
struct DebrisList;
struct DebrisListVtbl {
    void* Destructor;                                   // 00
    void* NewItem;                                      // 08
    void (*DeleteItem)(DebrisList* self, Node* node);   // 10
};
struct DebrisList {  // BSPointerList<BSTempEffectDebris*>
    const DebrisListVtbl* vtbl;  // 00
    Node* head;                  // 08
    Node* tail;                  // 10
    unsigned count;              // 18
};
}

extern "C" const DebrisListVtbl DAT_1418d6b68;  // BSPointerListBase<BSTempEffectDebris *>'s vtable
extern "C" const DebrisListVtbl DAT_1418d6b48;  // BSListBase<BSTempEffectDebris *>'s vtable
extern "C" DebrisList DAT_1420b2ed8;

extern "C" void sub_14178d0f0() {
    DebrisList& list = g_BSList_BSTempEffectDebris_Ptr;
    list.vtbl = &BSPointerListBase_BSTempEffectDebris_Ptr_vftable;
    for (Node* node = list.head; node;) {
        Node* next = node->next;
        list.vtbl->DeleteItem(&list, node);
        node = next;
    }
    list.count = 0;
    list.head = nullptr;
    list.tail = nullptr;
    list.vtbl = &BSListBase_BSTempEffectDebris_Ptr_vftable;
}
