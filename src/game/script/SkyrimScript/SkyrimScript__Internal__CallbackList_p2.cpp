// SkyrimScript__Internal__CallbackList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Internal__CallbackList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript__Internal__CallbackList.cpp.
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/SkyrimScript__Internal__CallbackList.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409add90_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409add90_d {
    unsigned char _pad_0[0x18];
    unsigned char name[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409add90_d) == 0x20, "Struct_1409add90_d layout");
}

namespace {
// Struct_1409add90_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409add90_slot {
    unsigned char _pad_0[0x8];
    char* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409add90_slot) == 0x18, "Struct_1409add90_slot layout");
}

namespace {
// Struct_1409add90_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409add90_data {
    unsigned char _pad_0[0x8];
    unsigned long long handle;           // 08  src: GUESS (medium)
    unsigned int formID;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char eventArgs[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409add90_data) == 0x20, "Struct_1409add90_data layout");
}
struct SkyrimVM;

// Opaque_1409add90_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409add90_key;

namespace {
// Struct_1409add90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409add90_entry {
    unsigned char _pad_0[0x4];
    int delay;                          // 04  src: GUESS (low)
    unsigned int stackID;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409add90_entry) == 0x18, "Struct_1409add90_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void ReleaseRefCountedArrayEntries_b1540(void* p, char b);  // 1409b1540
extern "C" void SkyrimVM_SendAnimationEventUnregisteredEvent(void* self, uint64_t handle, uint32_t formId, void* eventArgs);  // 1409e12d0
extern "C" long long EmptyFunction_b1860(void*, void*);  // 1409b1860
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

// sub_1409add90  name: SkyrimScript::Internal::CallbackList::ReceivedGraphDead  // src: LE_MAP (?ReceivedGraphDead@CallbackList@Internal@SkyrimScript@@QAEXXZ, rv3 audit: correction of the n4 callerprop name (that pair took the inlining host); hand check: AutoMemContext tag 20, latent Send loop, Clear, map walk -> SendAnimationEventUnregisteredEvent)
// sub_1409add90 -- Papyrus: flush a pending-event batch (under alloc tag 0x14). Every queued entry of the array at
// +0x28 (count +0x38) whose delay counter (+0x4) is 0 or runs out now is answered: its object (+0x10) gets
// vfunc 0x158(entry +0x8 id, Variable{type 5 = none}); the array is then cleared (sub_1409b1540). Each occupied
// slot of the hash table at +0x68 (capacity +0x4c, 0x18-byte slots {key, data*, next}) is reported: the data's
// (+0x8, +0x10, +0x18) to sub_1409e12d0 on DAT_1421a36e0, the key to the sink +0x10 (vfunc 0x50); then the table
// is emptied (refcounted data freed, 0x20 bytes) and its free/size counters (+0x50/+0x54) reset to the capacity.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
void SkyrimScript__Internal__CallbackList::FlushPendingEvents() {
    SKD_FN(1409add90);
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (medium) -- TLS alloc tag slot
    unsigned saved = *tag;  // src: GUESS (medium) -- tag to restore on exit
    *tag = 0x14;
    for (unsigned i = 0; i < this->pendingLatentReturns.size; ++i) {  // src: GUESS (high) -- loop index over queue count
        Struct_1409add90_entry* entry = (Struct_1409add90_entry*)((char**)this->pendingLatentReturns.data)[i];  // src: GUESS (medium) -- queued event entry
        int delay = entry->delay;  // src: GUESS (medium) -- delay counter
        if (delay) {
            entry->delay = --delay;
            if (delay) continue;
        }
        BSScript__IVirtualMachine* target = (BSScript__IVirtualMachine*)entry->virtualMachine;  // src: GUESS (medium) -- object to answer
        struct {
            uint64_t type;
            uint64_t value;
        } var = {5, 0};  // BSScript::Variable, type 5
        target->ReturnFromLatent(entry->stackID, &var);
        BSScript_Variable_Cleanup(&var);
    }
    ReleaseRefCountedArrayEntries_b1540(&this->pendingLatentReturns, 1);

    SkyrimScript__HandlePolicy* sink = this->handlePolicy;  // src: GUESS (medium) -- report sink
    char* table = (char*)(this->registeredHandles.entries);  // src: GUESS (medium) -- hash table storage
    Struct_1409add90_slot* slot = 0;  // src: GUESS (medium) -- scan cursor
    char* tableEnd = 0;  // src: GUESS (medium) -- end of table
    char* scanEnd = 0;  // src: GUESS (medium) -- end of scan range
    if (table) {
        scanEnd = table + 0x18ull * this->registeredHandles.capacity;
        slot = (Struct_1409add90_slot*)table;
        while ((char*)slot < scanEnd && !slot->next) ++slot;
        tableEnd = table + 0x18ull * this->registeredHandles.capacity;
    }
    while ((char*)slot != tableEnd) {
        Opaque_1409add90_key* key = (Opaque_1409add90_key*)*(void**)slot;  // src: GUESS (medium) -- slot key
        Struct_1409add90_data* data = (Struct_1409add90_data*)slot->item;  // src: GUESS (medium) -- refcounted data
        if (data)
            SkyrimVM_SendAnimationEventUnregisteredEvent(GameVM_pInstance, data->handle, data->formID, &data->eventArgs);
        sink->ReleaseHandle((unsigned long long)key);
        do ++slot;
        while ((char*)slot < scanEnd && !slot->next);
    }

    unsigned n;  // src: GUESS (medium) -- capacity / count
    Struct_1409add90_slot* s = (Struct_1409add90_slot*)(this->registeredHandles.entries);  // src: GUESS (medium) -- table walk cursor
    if (s) {
        n = this->registeredHandles.capacity;
        if (n) {
            unsigned k = n;  // src: GUESS (high) -- remaining slots
            do {
                --k;
                if (s->next) {
                    EmptyFunction_b1860(s, &s->item);
                    s->next = 0;
                    Struct_1409add90_d* d = (Struct_1409add90_d*)s->item;  // src: GUESS (medium) -- refcounted data
                    if (d && _InterlockedExchangeAdd((volatile long*)d, -1) == 1) {
                        BSFixedString_Release(&d->name);
                        operator_delete_sized(d, 0x20);
                    }
                }
                ++s;
            } while (k);
            n = this->registeredHandles.capacity;
        }
    } else {
        this->registeredHandles.capacity = 0;
        n = 0;
    }
    this->registeredHandles.free = n;  // free counter reset to capacity
    this->registeredHandles.good = n;  // size counter reset to capacity
    *tag = saved;
}
