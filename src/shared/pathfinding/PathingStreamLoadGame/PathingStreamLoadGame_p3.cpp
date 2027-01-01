// PathingStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamLoadGame.h
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "creator_managers.h"
struct MovementControllerAI;
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void sub_1411d7440(void* self, PathingStreamLoadGame* stream);
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c
namespace {
struct Factory {
    void** vtbl;
};

struct Entry {
    uint32_t key;
    uint32_t pad04;
    Factory* factory;
    Entry* next;
};
}

// sub_1407acda0  name: ResolveFactoryObjectRef  // src: GUESS (confidence: low) (virtual key getter, hash bucket lookup, factory create via vtable slot, refcounted swap into outRef)
// Instantiates and loads a ref-counted object from a1 using a scatter-table factory lookup.
bool PathingStreamLoadGame::sub_1407acda0(volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1407acda0);
    unsigned int lookupKey;  // src: GUESS (medium)
    unsigned int keyHash;  // src: GUESS (medium)

    // Virtual slot 4 yields the lookup key for this object.
    this->DoRead_4(&lookupKey);
    if (lookupKey != 0) {
        volatile long* newObj = nullptr;  // src: GUESS (medium)
        // One-time guarded initialisation of the factory table.
        creator_managers::PathingSolutions* pathingSolutions = creator_managers::PathingSolutions::GetSingleton();
        BSCRC32_CRC_4Bytes(&keyHash, lookupKey);
        Entry* table = (Entry*)((void*)pathingSolutions->creators.entries);  // src: GUESS (medium)
        if (table) {
            uint64_t bucketIdx = (uint32_t)((uint32_t)(*(uint64_t*)&pathingSolutions->creators.capacity) - 1) & keyHash;  // src: GUESS (low)
            Entry* bucket = &table[bucketIdx];  // src: GUESS (medium)
            if (bucket->next != nullptr) {
                Entry* sentinel = (Entry*)((void*)pathingSolutions->creators.sentinel);  // src: GUESS (medium)
                // Walk the chain until the matching key; stop at the sentinel (no match).
                while (bucket->key != lookupKey) {
                    bucket = bucket->next;
                    if (bucket == sentinel)
                        goto assign_ref;
                }
                Factory* fac = bucket->factory;  // src: GUESS (medium)
                if (fac)
                    newObj = (*(volatile long* (**)(Factory*))(fac->vtbl + 1))(fac);
            }
        }
    assign_ref:
        volatile long* oldObj = *outRef;  // src: GUESS (medium)
        // Swap the held reference: take a ref on the new object, drop the old one.
        if (newObj != oldObj) {
            if (newObj)
                _InterlockedIncrement(newObj);
            *outRef = newObj;
            if (oldObj && _InterlockedExchangeAdd(oldObj, -1) == 1) {
                BSPathingSolution_dtor((MovementControllerAI*)oldObj);
                operator_delete_sized((void*)oldObj, 0xB0);
            }
        }
        sub_1411d7440((void*)*outRef, this);
        return true;
    } else {
        // No key: release any held reference and clear the output.
        volatile long* oldObj = *outRef;  // src: GUESS (medium)
        if (oldObj) {
            *outRef = nullptr;
            if (_InterlockedExchangeAdd(oldObj, -1) == 1) {
                BSPathingSolution_dtor((MovementControllerAI*)oldObj);
                operator_delete_sized((void*)oldObj, 0xB0);
            }
        }
        return true;
    }
}
