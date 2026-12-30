// name: AsyncRequest_InitFromRegistry  // src: GUESS (confidence: low) (scans global list for ID 0x18, stores its value, assigns a global ticket counter and state 2)
// sub_140127e90: looks up node with ID 0x18 in DAT_14369aea8 list and initializes state/ticket on the target struct.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140127e90_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140127e90_val;

namespace {
// Struct_140127e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140127e90_a1 {
    unsigned char _pad_0[0xC];
    unsigned char isInitialized;  // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
    void* handler;                        // 10  src: GUESS (low)
    unsigned int state;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long sequenceId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140127e90_a1) == 0x28, "Struct_140127e90_a1 layout");
}

namespace {
struct ListNode {
    uint32_t id;
    char pad04[0x24];
    void* value;
    ListNode* next;
};
}

extern "C" ListNode* DAT_14369aea8;
extern "C" uint64_t DAT_14369acd0;

extern "C" void sub_140127e90(Struct_140127e90_a1* record /* src: GUESS (low) */) {
    ListNode* cur = g_pListNode_2;
    Opaque_140127e90_val* val;
    if (cur) {
        while (cur->id != 0x18) {
            cur = cur->next;
            if (!cur)
                goto not_found;
        }
        val = (Opaque_140127e90_val*)cur->value;
    } else {
    not_found:
        val = nullptr;
    }
    record->handler = val;
    record->isInitialized = 1;
    if (val) {
        u64 id = g_InitStaticBuffer200_ptr;
        record->sequenceId = id;
        g_InitStaticBuffer200_ptr = id + 1;
        record->state = 2;
    }
}
