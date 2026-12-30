// name: BSScript::Internal::VirtualMachine::FlushPendingEvents  // src: GUESS (confidence: low) (spin-locks self+8, walks 128-entry ring at +0x818, dispatches entries with zero busy count)
// sub_1414c3070: spin-lock (a1+8) guarded walk of ring entries at a1+0x810/0x818; calls sub_1414c8db0 + sub_1414a0170 on entries with zero busy count.
#include "types/BSTCommonStaticMessageQueue.h"
#include <intrin.h>
struct BSScript__ErrorLogger;

namespace {
// Struct_1414c3070_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3070_base_el {
    char* stack;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414c3070_base_el) == 0x10, "Struct_1414c3070_base_el layout");
}

namespace {
// Struct_1414c3070_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3070_base_2 {
    unsigned char _pad_0[0x810];
    int count;  // 810  src: GUESS (medium)
    unsigned char _pad_814[0x4];
    unsigned int head;  // 818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3070_base_2) == 0x81C, "Struct_1414c3070_base_2 layout");
}

namespace {
// Struct_1414c3070_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3070_base {
    unsigned char _pad_0[0x810];
    int unk810;  // 810
    unsigned char _pad_814[0x4];
    unsigned int unk818;  // 818
};
static_assert(sizeof(Struct_1414c3070_base) == 0x81C, "Struct_1414c3070_base layout");
}

namespace {
// Struct_1414c3070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c3070_entry {
    unsigned char _pad_0[0x58];
    int busyCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    int state;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1414c3070_entry) == 0x88, "Struct_1414c3070_entry layout");
}

namespace {
// Struct_1414c3070_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3070_args {
    long long stateTree;                    // 00  src: GUESS (low)
    long long errorLogger;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3070_args) == 0x10, "Struct_1414c3070_args layout");
}

extern "C" unsigned char BSTBTree_Insert(void* obj, void* arg);  // 1414c8db0
extern "C" void BSScript_Stack_DumpDebugInfo_a0170(void* obj, void* slot, BSScript__ErrorLogger* arg);  // 1414a0170

extern "C" unsigned int sub_1414c3070(BSTCommonStaticMessageQueue* self /* src: GUESS (medium) */, Struct_1414c3070_args* args /* src: GUESS (medium) */) {
    BSTCommonStaticMessageQueue* base = self;  // src: GUESS (medium)
    bool ok;  // src: GUESS (high) (loop exits when the lock CAS succeeds)
    do {
        ok = _InterlockedCompareExchange((volatile long*)&base->lock, 1, 0) == 0;  // spin lock acquire
    } while (!ok);
    _mm_mfence();
    int remaining = (((Struct_1414c3070_base_2*)base)->count);  // src: GUESS (medium)
    unsigned int head = (((Struct_1414c3070_base_2*)base)->head);  // src: GUESS (medium)
    if (remaining) {
        do {
            --remaining;
            unsigned long long k = (unsigned long long)head + 1;  // src: GUESS (low)
            Struct_1414c3070_entry* entry = (Struct_1414c3070_entry*)((Struct_1414c3070_base_el*)base)[k].stack;  // src: GUESS (medium)
            if (!entry->busyCount) {  // only entries with zero busy count are processed
                int state = entry->state;  // src: GUESS (low)
                BSTBTree_Insert((void*)args->stateTree, &state);
                BSScript_Stack_DumpDebugInfo_a0170(((Struct_1414c3070_base_el*)base)[k].stack, (char*)&base->lock + 0x10 * k, (BSScript__ErrorLogger*)args->errorLogger);
            }
            head = (head + 1) & 0x7f;  // ring of 128 entries
        } while (remaining);
    }
    _mm_mfence();
    return _InterlockedCompareExchange((volatile long*)&base->lock, 0, 1);  // spin lock release
}
