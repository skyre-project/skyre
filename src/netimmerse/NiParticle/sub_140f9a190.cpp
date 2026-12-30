// name: NiPointerList_Append  // src: GUESS (confidence: medium) (allocates a 0x18 node, swaps in a refcounted pointer, appends at list tail and bumps count; callers )
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140f9a190_refVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9a190_refVal {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9a190_refVal) == 0xC, "Struct_140f9a190_refVal layout");
}

namespace {
// Struct_140f9a190_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9a190_newRef {
    void* refVal;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9a190_newRef) == 0x8, "Struct_140f9a190_newRef layout");
}

namespace {
struct Struct_140f9a190_node;
}

namespace {
// Struct_140f9a190_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9a190_node {
    Struct_140f9a190_node* next;       // 00  src: GUESS (medium)
    Struct_140f9a190_node* prev;       // 08  src: GUESS (medium)
    void* element;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9a190_node) == 0x18, "Struct_140f9a190_node layout");
}
// sub_140f9a190: allocate 0x18-byte list node holding a refcounted ptr (swap-in from *a2), link at list tail; returns old tail
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* sub_140f9a190(clib::NiTPointerList* list /* src: GUESS (medium) */, Struct_140f9a190_newRef* newRef /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f9a190_node* node = (Struct_140f9a190_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (node) {
        node->next = 0;
        node->prev = 0;
        node->element = 0;
    } else {
        node = 0;
    }
    NiRefObject* oldRef = (NiRefObject*)node->element;  // src: GUESS (medium)
    Struct_140f9a190_refVal* refVal = (Struct_140f9a190_refVal*)newRef->refVal;  // src: GUESS (medium)
    if (((char*)oldRef) != (char*)refVal) {
        // take the new reference before releasing the old one
        if (refVal)
            _InterlockedIncrement((volatile long*)&refVal->refCount);
        node->element = refVal;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, 0xFFFFFFFF) == 1)
            oldRef->DeleteThis();
    }
    node->next = 0;
    node->prev = (*(Struct_140f9a190_node**)&list->tail);
    Struct_140f9a190_node* oldTail = (*(Struct_140f9a190_node**)&list->tail);  // src: GUESS (medium)
    if (oldTail)
        oldTail->next = node;
    else
        (*(Struct_140f9a190_node**)&list->head) = node;
    ++(*(int*)&list->numItems);
    (*(Struct_140f9a190_node**)&list->tail) = node;
    return oldTail;  // src: GUESS (low)
}
