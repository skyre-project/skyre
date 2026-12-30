// name: BGSBtoDB::ReleaseEntry  // src: GUESS (confidence: medium) (Drops one count of the entry in the slot; last one goes to the BGSBtoDB database's release queue)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140506dd0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506dd0_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140506dd0_manager) == 0x200, "Struct_140506dd0_manager layout");
}

namespace {
// Struct_140506dd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506dd0_obj {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506dd0_obj) == 0x10, "Struct_140506dd0_obj layout");
}

namespace {
// Struct_140506dd0_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506dd0_subsystem {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140506dd0_subsystem) == 0x34, "Struct_140506dd0_subsystem layout");
}

extern "C" char DAT_1431eeb80[];
// BSResource::PushToReleaseList
extern "C" void BSResource_EntryQueue_Push(void* base, void* val, unsigned int param3);  // 140509820

// Releases one reference on the object at *handle; the last release hands off to sub_140509820.
extern "C" void sub_140506dd0(s64* handle /* src: GUESS (medium) */) {
    Struct_140506dd0_obj* obj = (Struct_140506dd0_obj*)(*handle);  // src: GUESS (medium)
    if (!obj) return;
    Struct_140506dd0_manager* manager = (Struct_140506dd0_manager*)*(char**)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (low)
    volatile long* refCount = (volatile long*)&obj->refCount;  // src: GUESS (medium)
    long cur = *refCount;  // src: GUESS (medium)
    for (;;) {
        // 0x30000001 is the last-reference state: swap in 0x40000000 to claim teardown.
        if (cur == 0x30000001) {
            long old = _InterlockedCompareExchange(refCount, 0x40000000, 0x30000001);  // src: GUESS (medium)
            if (old == 0x30000001) break;
            cur = old;
        } else {
            long old = _InterlockedCompareExchange(refCount, cur - 1, cur);  // src: GUESS (medium)
            if (old == cur) return;
            cur = old;
        }
    }
    Struct_140506dd0_subsystem* subsystem = (Struct_140506dd0_subsystem*)&manager->releaseQueue;  // src: GUESS (low)
    BSResource_EntryQueue_Push(subsystem, obj, subsystem->unk30 + 1);
}
