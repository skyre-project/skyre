// name: InsertNodeIntoRefCountedList  // src: GUESS (confidence: low) (releases node+8 refcount, links node at list+0x20, bumps list count, may call resize at 0x14019e980)
#include "polymorphic_object.h"
#include "types/Struct_14019c840.h"
#include <intrin.h>

namespace {
// Struct_14019c840_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c840_prev {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14019c840_prev) == 0x10, "Struct_14019c840_prev layout");
}

namespace {
// Struct_14019c840_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c840_node {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019c840_node) == 0x10, "Struct_14019c840_node layout");
}

namespace {
struct Struct_14019c840_head;
}

namespace {
// Struct_14019c840_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c840_head {
    unsigned char _pad_0[0x18];
    int retireThreshold;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14019c840_head) == 0x20, "Struct_14019c840_head layout");
}

namespace {
// Struct_14019c840_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c840_list {
    Struct_14019c840_head* queue;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14019c840_list) == 0x8, "Struct_14019c840_list layout");
}
extern "C" void* LockFreeQueue_FreeRetiredNodes(Struct_14019c840* self);  // 14019e980
extern "C" void* sub_14019c840(Struct_14019c840_list* listp /* src: GUESS (medium) */, void* nodep /* src: GUESS (medium) */);

extern "C" void* sub_14019c840(Struct_14019c840_list* listp /* src: GUESS (medium) */, void* nodep /* src: GUESS (medium) */) {
    Struct_14019c840* const self_ = (Struct_14019c840*)listp;
    Struct_14019c840_list* list = listp;  // src: GUESS (medium)
    Struct_14019c840_node* node = (Struct_14019c840_node*)nodep;  // src: GUESS (medium)
    // Release the reference held by node+8 before replacing it.
    Struct_14019c840_prev* prev = (Struct_14019c840_prev*)node->prev;  // src: GUESS (medium)
    if (prev) {
        node->prev = 0;
        if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
            ((PolymorphicObject*)prev)->DeletingDtor(1);
    }
    node->prev = self_->retiredNodes;
    ++*(int*)&self_->retiredCount;
    Struct_14019c840_head* head = list->queue;  // src: GUESS (low)
    int count = *(int*)&self_->retiredCount;  // src: GUESS (low)
    self_->retiredNodes = node;
    // If the count has reached the head's limit, hand off to the resize routine.
    if (count == head->retireThreshold)
        return LockFreeQueue_FreeRetiredNodes(self_);
    return head;  // src: GUESS (low)
}
