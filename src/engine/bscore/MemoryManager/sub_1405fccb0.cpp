// name: BNETRequestList::AppendCancelled  // src: GUESS (confidence: medium) (appends a node of operation id and shared pointer to the cancelled list that Take checks)
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1405fccb0_retval: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fccb0_retval {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fccb0_retval) == 0x20, "Struct_1405fccb0_retval layout");
}

// Opaque_1405fccb0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fccb0_payload;

namespace {
// Struct_1405fccb0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fccb0_cursor {
    void* payload;                        // 00  src: GUESS (medium)
    long long callback;                    // 08  src: GUESS (medium)
    long long ctrl;                    // 10  src: GUESS (low)
    long long retval;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fccb0_cursor) == 0x20, "Struct_1405fccb0_cursor layout");
}

namespace {
// Struct_1405fccb0_shared_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fccb0_shared_ref {
    long long callback;                    // 00  src: GUESS (low)
    long long controlBlock;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fccb0_shared_ref) == 0x10, "Struct_1405fccb0_shared_ref layout");
}

// sub_1405fccb0: allocate 0x20-byte node {payload, ctrl-ref copy}, append to list at *list_head, release temp ref on shared_ref.
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_1405fccb0(Opaque_1405fccb0_payload* payload /* src: GUESS (medium) */, Struct_1405fccb0_shared_ref* shared_ref /* src: GUESS (medium) */, long long* list_head /* src: GUESS (medium) */) {
    long long retval;  // src: GUESS (medium)
    Struct_1405fccb0_cursor* node;  // src: GUESS (medium)
    volatile long* ctrl;  // src: GUESS (high)
    long long refObj;  // src: GUESS (medium)
    Struct_1405fccb0_cursor* cursor;  // src: GUESS (medium)
    volatile long* ctrlTemp;  // src: GUESS (high)
    long long savedObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    retval = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
    node = (Struct_1405fccb0_cursor*)retval;
    if (retval) {
        // take a reference on the control block before copying it into the node
        // (ctrl+2 = strong count, ctrl+3 = weak count, by the usual refcount-block layout)
        ctrl = (volatile long*)shared_ref->controlBlock;
        if (ctrl) {
            _InterlockedIncrement(ctrl + 2);
            ctrl = (volatile long*)shared_ref->controlBlock;
        }
        refObj = shared_ref->callback;
        savedObj = shared_ref->callback;
        *(void**)retval = payload;
        retval = 0;
        node->callback = 0;
        node->ctrl = 0;
        if (ctrl) {
            _InterlockedIncrement(ctrl + 2);
            refObj = savedObj;
        }
        node->callback = refObj;
        node->ctrl = (long long)ctrl;
        node->retval = 0;
        if (ctrl) {
            retval = (unsigned int)_InterlockedExchangeAdd(ctrl + 2, 0xFFFFFFFF);
            if ((int)retval == 1) {
                (*(void (**)(void*))(*(char**)ctrl))((void*)ctrl);
                retval = (unsigned int)_InterlockedExchangeAdd(ctrl + 3, 0xFFFFFFFF);
                if ((int)retval == 1)
                    retval = (*(long long (**)(void*))(*(char**)ctrl + 8))((void*)ctrl);
            }
        }
    } else {
        node = nullptr;
    }
    // append node to the tail of the list
    cursor = (Struct_1405fccb0_cursor*)*list_head;
    if (*list_head) {
        for (retval = cursor->retval; retval; retval = ((Struct_1405fccb0_retval*)retval)->next)
            cursor = (Struct_1405fccb0_cursor*)retval;
        cursor->retval = (long long)node;
    } else {
        *list_head = (long long)node;
    }
    // release the temporary reference held on shared_ref
    ctrlTemp = (volatile long*)shared_ref->controlBlock;
    if (ctrlTemp) {
        retval = (unsigned int)_InterlockedExchangeAdd(ctrlTemp + 2, 0xFFFFFFFF);
        if ((int)retval == 1) {
            retval = (*(long long (**)(void*))(*(char**)ctrlTemp))((void*)ctrlTemp);
            if (_InterlockedExchangeAdd(ctrlTemp + 3, 0xFFFFFFFF) == 1)
                return (*(long long (**)(void*))(*(char**)ctrlTemp + 8))((void*)ctrlTemp);
        }
    }
    return retval;  // src: GUESS (low)
}
