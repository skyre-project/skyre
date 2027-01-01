// name: MenuManager::FindOrCreateMenuRecord  // src: GUESS (confidence: low) (hash lookup in self+0x350 table, miss builds 0x18-byte record, inserts via sub_14116e580)
// sub_14116e2d0: find-or-create the per-key record in the table at a1+0x350 (hash = sub_140ce25f0 of *a2, buckets at
// a1+0x370, count a1+0x354, sentinel a1+0x360). On a miss, build a 0x18-byte record holding a3 pointers obtained from
// the function-local static type table (thread-safe lazy init at DAT_1431e0128) -- each looked up by *a2, converted
// through its vtable slot 1 and flagged (+9 = 1) -- then insert it with sub_14116e580.
#include "types/IBSTCreator.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_14116e2d0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e2d0_bucket {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e2d0_bucket) == 0x18, "Struct_14116e2d0_bucket layout");
}

namespace {
// Struct_14116e2d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e2d0_self {
    unsigned char _pad_0[0x350];
    unsigned char messagePools[0x4];          // 350  src: GUESS (low)
    unsigned int capacity;                // 354  src: GUESS (medium)
    unsigned char _pad_358[0x8];
    void* endEntry;  // 360  src: GUESS (medium)
    unsigned char _pad_368[0x8];
    void* buckets;  // 370  src: GUESS (low)
};
static_assert(sizeof(Struct_14116e2d0_self) == 0x378, "Struct_14116e2d0_self layout");
}

namespace {
// Struct_14116e2d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e2d0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e2d0_node) == 0x18, "Struct_14116e2d0_node layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
#include "creator_managers.h"
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned count, unsigned elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned size, unsigned elemSize);  // 140ce0a20
extern "C" long long BSTCRC32Map_Insert(clib::BSTScatterTableBody* tbl, unsigned long long* key, void* rec, void* hash);  // 14116e580

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}  // namespace

extern "C" long long sub_14116e2d0(Struct_14116e2d0_self* self /* src: GUESS (medium) */,
                                   clib::BSFixedString* key /* src: GUESS (medium) */,
                                   unsigned slotCount /* src: GUESS (medium) */) throw(...) {
    u64 remaining = slotCount;  // src: GUESS (medium)
    clib::BSTScatterTableBody* table = (clib::BSTScatterTableBody*)&self->messagePools;  // src: GUESS (medium) [retyped table -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    union {
        unsigned hash;
        void* ptr;
    } hashOut;  // src: GUESS (medium)
    hashOut.ptr = 0;
    BSCRC32_CRC_8Bytes(&hashOut.hash, (uint64_t)key->data);
    char* buckets = (char*)self->buckets;
    if (buckets) {
        Struct_14116e2d0_bucket* bucket =
            &((Struct_14116e2d0_bucket*)buckets)[(unsigned long long)(hashOut.hash & (self->capacity - 1))];
        if (bucket->next) {
            unsigned long long keyVal = (uint64_t)key->data;
            while (bucket->key != keyVal) {
                bucket = (Struct_14116e2d0_bucket*)bucket->next;
                if ((char*)bucket == (char*)self->endEntry)
                    goto miss;
            }
            return keyVal;
        }
    }
    miss:
    clib::BSTArray<void>* rec = (clib::BSTArray<void>*)MemoryManager::Instance().Allocate(0x18, 0, 0);  // src: GUESS (medium)
    hashOut.ptr = rec;
    if (rec) {
        BSTArrayHeapAllocator_ctor(rec);
        BSTArrayBase_ctor(&rec->size);
        Functor functor = {vtbl_1417e16e8, (char*)rec};
        BSTArrayBase_InitialReserve(&rec->size, &functor, slotCount, 8);
    } else {
        rec = 0;
    }
    char* recs[2];  // src: GUESS (medium)
    recs[0] = (char*)rec;
    if (slotCount) {
        do {
            char* entry = 0;  // src: GUESS (medium)
            creator_managers::UIMessageData* messageData = creator_managers::UIMessageData::GetSingleton();
            BSCRC32_CRC_8Bytes(&hashOut.hash, (uint64_t)key->data);
            if (((char*)messageData->creators.entries)) {
                Struct_14116e2d0_node* node =  // src: GUESS (medium)
                    &((Struct_14116e2d0_node*)((char*)messageData->creators.entries))[(unsigned long long)(hashOut.hash & (messageData->creators.capacity - 1))];
                if (node->next) {
                    while (node->key != (uint64_t)key->data) {
                        node = (Struct_14116e2d0_node*)node->next;
                        if ((char*)node == ((char*)messageData->creators.sentinel))
                            goto found;
                    }
                    char* obj = (char*)node->creator;  // src: GUESS (medium)
                    if (obj)
                        entry = (char*)(long long)((IBSTCreator*)obj)->CreateImpl();
                }
            }
        found:
            entry[9] = 1;
            Functor functor = {vtbl_1417e16e8, (char*)rec};
            unsigned idx = BSTArrayBase_AddUninitialized(&rec->size, &functor, rec->capacity, 8);  // src: GUESS (medium)
            functor.vtbl = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu)
                ((char**)rec->data)[idx] = entry;
            --remaining;
        } while (remaining);
    }
    return BSTCRC32Map_Insert(table, (unsigned long long*)key, recs, &hashOut);
}
