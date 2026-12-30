// PathingStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamLoadGame.h
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MovementControllerAI;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432504e8;
extern "C" char DAT_14324fec8[];
extern "C" uint64_t DAT_14324fecc;
extern "C" uint32_t DAT_14324fed4;
extern "C" void* DAT_14324fed8;
extern "C" void* DAT_1432504e0;
extern "C" char DAT_1420b8288[];
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void sub_1411d7440(void* self, PathingStreamLoadGame* stream);
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14179e230();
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
        if (ResolveFactoryObjectRef_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ResolveFactoryObjectRef_guard);
            if (ResolveFactoryObjectRef_guard == -1) {
                memset(ResolveFactoryObjectRef_static_data_2, 0, 0x620);
                ResolveFactoryObjectRef_static_qword = 0;
                ResolveFactoryObjectRef_static_pEntry = ResolveFactoryObjectRef_static_data;
                ResolveFactoryObjectRef_static_int = 0;
                ResolveFactoryObjectRef_static_pEntry_2 = nullptr;
                crt_atexit(sub_14179e230);
                crt_Init_thread_footer(&ResolveFactoryObjectRef_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&keyHash, lookupKey);
        Entry* table = (Entry*)ResolveFactoryObjectRef_static_pEntry_2;  // src: GUESS (medium)
        if (table) {
            uint64_t bucketIdx = (uint32_t)((uint32_t)ResolveFactoryObjectRef_static_qword - 1) & keyHash;  // src: GUESS (low)
            Entry* bucket = &table[bucketIdx];  // src: GUESS (medium)
            if (bucket->next != nullptr) {
                Entry* sentinel = (Entry*)ResolveFactoryObjectRef_static_pEntry;  // src: GUESS (medium)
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
