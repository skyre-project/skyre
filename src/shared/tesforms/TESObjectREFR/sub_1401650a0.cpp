// name: TESObjectREFR::FindKeyedByte  // src: GUESS (confidence: low) (read-locks a1+0x18, walks a list from type 0x1B matching a 64-bit key, returns byte or 0xFF)
// Lock a1+0x18, search the 0x1B-record's list for key a2, return the matched byte or 0xFF, then unlock.
#include "types/Struct_1401650a0.h"
#include "types/ExtraRunOncePacks.h"
#include <windows.h>
#include "skd_ints.h"
struct BSExtraData;

namespace {
// Struct_1401650a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401650a0_entry {
    unsigned long long packageKey;           // 00  src: GUESS (medium)
    unsigned char status;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401650a0_entry) == 0x10, "Struct_1401650a0_entry layout");
}

namespace {
// Struct_1401650a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401650a0_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1401650a0_node) == 0x10, "Struct_1401650a0_node layout");
}

extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct LockRel {
    void* p;  // src: GUESS (medium) (lock pointer released on scope exit)
    ~LockRel() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" unsigned char sub_1401650a0(long long holder /* src: GUESS (medium) (TESObjectREFR self) */, u64 wantedKey /* src: GUESS (medium) (key to match) */) {
    unsigned char result;  // src: GUESS (medium) (matched byte or 0xFF)
    void* lock = (void*)(holder + 0x18);  // src: GUESS (medium) (BSReadWriteLock embedded at +0x18)
    BSReadWriteLock_LockForRead(lock);
    LockRel lockGuard = {lock};  // src: GUESS (high) (RAII unlock)
    ExtraRunOncePacks* record = (ExtraRunOncePacks*)BaseExtraList_GetExtraByType((void*)holder, 0x1B);  // src: GUESS (medium) (0x1B-type record)
    if (record) {
        Struct_1401650a0* node = (Struct_1401650a0*)record->packages;  // src: GUESS (medium) (list head)
        while (node) {
            Struct_1401650a0_entry* entry = (Struct_1401650a0_entry*)node->item;  // src: GUESS (medium) (list entry payload)
            if (!entry)
                break;
            if (entry->packageKey == wantedKey) {
                result = entry->status;
                goto done;
            }
            node = node->unk08;
        }
    }
    result = 0xFF;
done:
    return result;
}
