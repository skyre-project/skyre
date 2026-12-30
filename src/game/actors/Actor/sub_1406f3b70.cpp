// name: Actor::WearingObject  // src: GUESS (confidence: low) (takes BSAutoLock on list+0x48, converts key, linear-scans array for a match, releases lock)
// sub_1406f3b70: lock-guarded array-membership test with owner-thread lock release
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct Struct_1406f3b70_list;
}

namespace {
// Struct_1406f3b70_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f3b70_holder {
    unsigned char _pad_0[0x10];
    Struct_1406f3b70_list* list;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f3b70_holder) == 0x18, "Struct_1406f3b70_holder layout");
}

namespace {
// Struct_1406f3b70_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f3b70_arr {
    unsigned char _pad_0[0x30];
    void* handles;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1406f3b70_arr) == 0x48, "Struct_1406f3b70_arr layout");
}

namespace {
// Struct_1406f3b70_lockState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f3b70_lockState {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f3b70_lockState) == 0x8, "Struct_1406f3b70_lockState layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

// sub_140199fa0 is BSAutoLock<BSSpinLock>::BSAutoLock (comment only).
extern "C" bool sub_1406f3b70(Struct_1406f3b70_holder* holder /* src: GUESS (low) */, TESObjectREFR* key /* src: GUESS (low) */) {
    char* list = (char*)holder->list;  // src: GUESS (medium) (holder's list pointer)
    if (!list || !key)
        return 0;
    Struct_1406f3b70_lockState* guard;  // src: GUESS (medium) (BSAutoLock output)
    unsigned keyBuf;  // src: GUESS (medium) (scratch for key conversion)
    BSAutoLock_BSSpinLock_ctor(&guard, list + 0x48);
    unsigned* keyPtr = key->GetHandle(&keyBuf);  // src: GUESS (medium)
    Struct_1406f3b70_arr* arr = (Struct_1406f3b70_arr*)holder->list;  // src: GUESS (medium) (reloaded after the call)
    unsigned matchIndex = 0xFFFFFFFF;  // src: GUESS (medium) (index of first match, or -1)
    unsigned i = 0;  // src: GUESS (medium)
    unsigned count = arr->count;  // src: GUESS (medium)
    if (count) {
        do {
            if (matchIndex != 0xFFFFFFFF)
                break;
            matchIndex = i;
            if (((unsigned*)arr->handles)[i] != *keyPtr)
                matchIndex = 0xFFFFFFFF;
        } while (++i < count);
    }
    bool found = (matchIndex != 0xFFFFFFFF);  // src: GUESS (medium)
    Struct_1406f3b70_lockState* lockState = guard;  // src: GUESS (medium) (lock owner record)
    if (!lockState)
        return found;  // src: GUESS (low)
    _mm_lfence();
    if (*(volatile unsigned int*)&lockState->owningThread != (unsigned)GetCurrentThreadId())
        return found;  // src: GUESS (low)
    if (*(volatile long*)&lockState->lockCount == 1) {
        lockState->owningThread = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
        return found;  // src: GUESS (low)
    }
    _InterlockedDecrement((volatile long*)&lockState->lockCount);
    return found;  // src: GUESS (low)
}
