// name: IsItemWornInList  // src: GUESS (confidence: low) (walks a linked list via a visitor vfunc, returns the visitor's worn-flag result byte)
// sub_14022b540: walk list nodes calling IsWornVisitor vfunc[1]; return visitor result byte.
#include "global_names.h"  // global names

namespace {
struct Struct_14022b540_node;
}

namespace {
// Struct_14022b540_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b540_list {
    Struct_14022b540_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022b540_list) == 0x8, "Struct_14022b540_list layout");
}

namespace {
// Struct_14022b540_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b540_node {
    void* entry;                        // 00  src: GUESS (medium)
    Struct_14022b540_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022b540_node) == 0x10, "Struct_14022b540_node layout");
}
extern "C" char DAT_141805ac0[];

namespace {
struct IsWornVisitorObj {
    void* vt;
    int val;
    unsigned char res;
};
}

extern "C" unsigned char sub_14022b540(Struct_14022b540_list* list /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    try {
        IsWornVisitorObj visitor;  // src: GUESS (high)
        visitor.vt = InventoryUtils_IsWornVisitor_vftable;
        visitor.val = value;
        visitor.res = 0;
        Struct_14022b540_node* node = list->head;  // src: GUESS (medium)
        while (node) {
            if (!node->entry)
                break;
            node = node->next;
            void** vtbl = (void**)InventoryUtils_IsWornVisitor_vftable;  // src: GUESS (medium)
            // stop once the visitor reports anything other than 1
            if (((int (*)(void*))vtbl[1])(&visitor) != 1)
                break;
        }
        return visitor.res;
    } catch (...) {
        throw;
    }
}
