// name: ClearRefcountedNodeList  // src: GUESS (confidence: low) (drains a head/next linked list, releases refcounted array entries, frees each 0x48-byte node)
// sub_140221db0: drain a linked list of refcounted nodes, releasing their arrays and freeing each node.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140221db0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221db0_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140221db0_slot) == 0x8, "Struct_140221db0_slot layout");
}

namespace {
// Struct_140221db0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221db0_list {
    void* element;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140221db0_list) == 0x10, "Struct_140221db0_list layout");
}

namespace {
// Struct_140221db0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221db0_node {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* owner;                        // 30  src: GUESS (low)
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140221db0_node) == 0x40, "Struct_140221db0_node layout");
}

struct L;
extern "C" void BSSimpleList_dtor(L* self);  // 140222900
extern "C" void BSTSmartPointerArray_dtor_22980(void* self);  // 140222980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140221db0(Struct_140221db0_list* list /* src: GUESS (medium) list head pair: [0]=first node, [1]=next list entry */) {
    while (list->next || list->element) {
        Struct_140221db0_node* node = (Struct_140221db0_node*)list->element;  // src: GUESS (medium) current node being torn down
        if (node) {
            char* owner = (char*)node->owner;  // src: GUESS (low) object released first
            if (owner)
                ((PolymorphicObject*)owner)->DeletingDtor(1);
            node->owner = nullptr;
            node->unk38 = nullptr;
            // release refcounted entries in the primary array
            for (unsigned i = 0; i < node->primaryCount; ++i) {
                Struct_140221db0_slot* slot = (Struct_140221db0_slot*)(((void**)(node->primaryEntries)) + i);  // src: GUESS (medium) array slot
                NiRefObject* refObj = (NiRefObject*)slot->refObject;  // src: GUESS (medium) refcounted entry
                if (refObj) {
                    slot->refObject = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                }
            }
            // release refcounted entries in the secondary array
            for (unsigned j = 0; j < node->secondaryCount; ++j) {
                Struct_140221db0_slot* slot2 = (Struct_140221db0_slot*)(((void**)(node->secondaryEntries)) + j);  // src: GUESS (medium) array slot
                NiRefObject* refObj2 = (NiRefObject*)slot2->refObject;  // src: GUESS (medium) refcounted entry
                if (refObj2) {
                    slot2->refObject = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&refObj2->_refCount, -1) == 1)
                        refObj2->DeleteThis();
                }
            }
            BSTSmartPointerArray_dtor_22980(&node->secondaryEntries);
            BSTSmartPointerArray_dtor_22980(node);
            operator_delete_sized(node, 0x48);
        }
        Struct_140221db0_list* next = (Struct_140221db0_list*)list->next;  // src: GUESS (medium) next list entry
        if (next) {
            list->next = next->next;
            list->element = next->element;
            next->next = nullptr;
            BSSimpleList_dtor((L*)next);
            operator_delete_sized(next, 0x10);
        } else {
            list->element = nullptr;
        }
    }
    BSSimpleList_dtor((L*)list);
}
