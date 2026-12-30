// name: BSMultiBoundRoom::ClearNodeList  // src: GUESS (confidence: medium) (walks a 0x18-byte node list, drops refcounts at +0x10, frees nodes, zeroes head; called from destruc)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140fce6e0_current: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fce6e0_current {
    void* next;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* refObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fce6e0_current) == 0x18, "Struct_140fce6e0_current layout");
}

namespace {
// Struct_140fce6e0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fce6e0_list {
    void* next;                        // 00  src: GUESS (low)
    void* tail;                        // 08  src: GUESS (low)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fce6e0_list) == 0x18, "Struct_140fce6e0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Walks a singly linked list of 0x18-byte nodes, releasing each node's refcounted
// object at +0x10, then clears the list head fields.
extern "C" long long sub_140fce6e0(Struct_140fce6e0_list* list /* src: GUESS (medium) */) {
    char* next = (char*)list->next;  // src: GUESS (medium) first node, next pointer at +0
    long long result = 0;  // src: GUESS (high) returned value of the last free call
    if (next) {
        do {
            Struct_140fce6e0_current* current = (Struct_140fce6e0_current*)next;  // src: GUESS (medium) node being freed
            next = (char*)current->next;
            NiRefObject* refObj = (NiRefObject*)current->refObject;  // src: GUESS (medium) refcounted payload
            if (refObj) {
                current->refObject = 0;
                // Drop one reference; the last owner runs the object's virtual release.
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            // Free the node itself (0x18 bytes).
            result = ((long long (*)(char*, unsigned int))operator_delete_sized)((char*)current, 0x18);
        } while (next);
    }
    list->count = 0;
    list->next = 0;
    list->tail = 0;
    return result;
}
