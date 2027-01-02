// Opaque_1403e06b0_arg: an object the code only passes on; src: SHAPE (class not known)
#include "types/_nested.h"

namespace {
// Struct_1403db040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db040_self {
    unsigned char _pad_0[0xF8];
    unsigned char items[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403db040_self) == 0x100, "Struct_1403db040_self layout");
}
struct Opaque_1403e06b0_arg;
// name: TESForm::ClearNodeList  // src: GUESS (confidence: low) (loops over list at this+0xf8, destroys each node via Obj::~Obj and frees it, then clears the head)
// sub_1403db040: drain the node list at this+0xf8, releasing each node (sizes 0x28 / 0x10).

extern "C" unsigned char sub_1403df9d0(void* list /* src: GUESS (medium) list head passed to the end-of-list test */);
extern "C" void Obj_dtor(void* p);  // 14039aee0
extern "C" void ClearIntrusiveList_e06b0(void* node, int param1, Opaque_1403e06b0_arg* param2);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1403db040(Struct_1403db040_self* self /* src: GUESS (high) */) {
    clib::BSSimpleList<void *>* nodeList = (clib::BSSimpleList<void *>*)&self->items;  // src: GUESS (medium) list head slot at +0xf8
    if (nodeList) {
        while (!sub_1403df9d0(nodeList)) {
            long long node = (long long)nodeList->item;  // src: GUESS (medium) first node in the list
            if (node) {
                Obj_dtor((void*)node);
                operator_delete_sized((void*)node, 0x28);
            }
            clib::BSSimpleList<void *>* next = nodeList->next;  // src: GUESS (medium) successor node
            if (next) {
                // unlink the successor: copy its link into the head, then free it
                nodeList->next = next->next;
                nodeList->item = (void *)(long long)next->item;
                next->next = 0;
                ClearIntrusiveList_e06b0(next, 0, 0);
                operator_delete_sized(next, 0x10);
            } else {
                nodeList->item = 0;
            }
        }
    }
}
