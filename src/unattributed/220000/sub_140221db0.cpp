// name: ClearRefcountedNodeList  // src: GUESS (confidence: low) (drains a head/next linked list, releases refcounted array entries, frees each 0x48-byte node)
// sub_140221db0: drain a linked list of refcounted nodes, releasing their arrays and freeing each node.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140221db0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221db0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140221db0_slot) == 0x8, "Struct_140221db0_slot layout");
}

namespace {
// Struct_140221db0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221db0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140221db0_list) == 0x10, "Struct_140221db0_list layout");
}

namespace {
// Struct_140221db0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221db0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140221db0_node) == 0x40, "Struct_140221db0_node layout");
}

struct L;
extern "C" void BSSimpleList_dtor(L* self);  // 140222900
extern "C" void BSTSmartPointerArray_dtor_22980(void* self);  // 140222980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140221db0(Struct_140221db0_list* list /* src: GUESS (medium) list head pair: [0]=first node, [1]=next list entry */) {
    while (list->next || list->unk00) {
        Struct_140221db0_node* node = (Struct_140221db0_node*)list->unk00;  // src: GUESS (medium) current node being torn down
        if (node) {
            char* owner = (char*)node->unk30;  // src: GUESS (low) object released first
            if (owner)
                ((PolymorphicObject*)owner)->DeletingDtor(1);
            node->unk30 = nullptr;
            node->unk38 = nullptr;
            // release refcounted entries in the primary array
            for (unsigned i = 0; i < node->unk10; ++i) {
                Struct_140221db0_slot* slot = (Struct_140221db0_slot*)(((void**)(node->unk00)) + i);  // src: GUESS (medium) array slot
                NiRefObject* refObj = (NiRefObject*)slot->unk00;  // src: GUESS (medium) refcounted entry
                if (refObj) {
                    slot->unk00 = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                }
            }
            // release refcounted entries in the secondary array
            for (unsigned j = 0; j < node->unk28; ++j) {
                Struct_140221db0_slot* slot2 = (Struct_140221db0_slot*)(((void**)(node->unk18)) + j);  // src: GUESS (medium) array slot
                NiRefObject* refObj2 = (NiRefObject*)slot2->unk00;  // src: GUESS (medium) refcounted entry
                if (refObj2) {
                    slot2->unk00 = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&refObj2->_refCount, -1) == 1)
                        refObj2->DeleteThis();
                }
            }
            BSTSmartPointerArray_dtor_22980(&node->unk18);
            BSTSmartPointerArray_dtor_22980(node);
            operator_delete_sized(node, 0x48);
        }
        Struct_140221db0_list* next = (Struct_140221db0_list*)list->next;  // src: GUESS (medium) next list entry
        if (next) {
            list->next = next->next;
            list->unk00 = next->unk00;
            next->next = nullptr;
            BSSimpleList_dtor((L*)next);
            operator_delete_sized(next, 0x10);
        } else {
            list->unk00 = nullptr;
        }
    }
    BSSimpleList_dtor((L*)list);
}
