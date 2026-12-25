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
// Struct_14116e2d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116e2d0_rec {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14116e2d0_rec) == 0x18, "Struct_14116e2d0_rec layout");
}

namespace {
// Struct_14116e2d0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e2d0_bucket {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14116e2d0_bucket) == 0x18, "Struct_14116e2d0_bucket layout");
}

namespace {
// Struct_14116e2d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e2d0_self {
    unsigned char _pad_0[0x350];
    unsigned char unk350[0x4];          // 350
    unsigned int unk354;                // 354
    unsigned char _pad_358[0x8];
    void* unk360;  // 360
    unsigned char _pad_368[0x8];
    void* unk370;  // 370
};
static_assert(sizeof(Struct_14116e2d0_self) == 0x378, "Struct_14116e2d0_self layout");
}

namespace {
// Struct_14116e2d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e2d0_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14116e2d0_node) == 0x18, "Struct_14116e2d0_node layout");
}
extern "C" __declspec(thread) int boot_tls2a08;

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned count, unsigned elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned size, unsigned elemSize);  // 140ce0a20
extern "C" long long BSTCRC32Map_Insert(clib::BSTScatterTableBody* tbl, unsigned long long* key, void* rec, void* hash);  // 14116e580
extern "C" void crt_Init_thread_header(volatile int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(volatile int* guard);  // 1415a7cac
extern "C" void* crt_memset(void* dst, int v, unsigned long long n);  // 1415a97f8
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void BSTScatterTable_Clear_On();  // 14174a6d0

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_1431dff88[];
extern "C" unsigned long long DAT_1431dff8c;
extern "C" unsigned DAT_1431dff94;
extern "C" char* DAT_1431dff98;
extern "C" char DAT_14207e584[];
extern "C" char* DAT_1431e0120;
extern "C" volatile int DAT_1431e0128;

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}  // namespace

extern "C" long long sub_14116e2d0(Struct_14116e2d0_self* self /* src: GUESS (medium) */,
                                   clib::BSFixedString* key /* src: GUESS (medium) */,
                                   unsigned slotCount /* src: GUESS (medium) */) {
    try {
        u64 remaining = slotCount;  // src: GUESS (medium)
        clib::BSTScatterTableBody* table = (clib::BSTScatterTableBody*)&self->unk350;  // src: GUESS (medium) [retyped table -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
        union {
            unsigned hash;
            void* ptr;
        } hashOut;  // src: GUESS (medium)
        hashOut.ptr = 0;
        BSCRC32_CRC_8Bytes(&hashOut.hash, (uint64_t)key->data);
        char* buckets = (char*)self->unk370;
        if (buckets) {
            Struct_14116e2d0_bucket* bucket =
                &((Struct_14116e2d0_bucket*)buckets)[(unsigned long long)(hashOut.hash & (self->unk354 - 1))];
            if (bucket->unk10) {
                unsigned long long keyVal = (uint64_t)key->data;
                while (bucket->unk00 != keyVal) {
                    bucket = (Struct_14116e2d0_bucket*)bucket->unk10;
                    if ((char*)bucket == (char*)self->unk360)
                        goto miss;
                }
                return keyVal;
            }
        }
    miss:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14116e2d0_rec* rec = (Struct_14116e2d0_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        hashOut.ptr = rec;
        if (rec) {
            BSTArrayHeapAllocator_ctor(rec);
            BSTArrayBase_ctor(&rec->unk10);
            Functor functor = {vtbl_1417e16e8, (char*)rec};
            BSTArrayBase_InitialReserve(&rec->unk10, &functor, slotCount, 8);
        } else {
            rec = 0;
        }
        char* recs[2];  // src: GUESS (medium)
        recs[0] = (char*)rec;
        if (slotCount) {
            do {
                char* entry = 0;  // src: GUESS (medium)
                if (MenuManager_FindOrCreateMenuRecord_guard > boot_tls2a08) {
                    crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
                    if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
                        crt_memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1A0);
                        MenuManager_FindOrCreateMenuRecord_static_qword = 0;
                        MenuManager_FindOrCreateMenuRecord_static_int = 0;
                        MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
                        MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = 0;
                        crt_atexit(BSTScatterTable_Clear_On);
                        crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
                    }
                }
                BSCRC32_CRC_8Bytes(&hashOut.hash, (uint64_t)key->data);
                if (MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2) {
                    Struct_14116e2d0_node* node =  // src: GUESS (medium)
                        &((Struct_14116e2d0_node*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2)[(unsigned long long)(hashOut.hash & ((unsigned)MenuManager_FindOrCreateMenuRecord_static_qword - 1))];
                    if (node->unk10) {
                        while (node->unk00 != (uint64_t)key->data) {
                            node = (Struct_14116e2d0_node*)node->unk10;
                            if ((char*)node == MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry)
                                goto found;
                        }
                        char* obj = (char*)node->unk08;  // src: GUESS (medium)
                        if (obj)
                            entry = (char*)(long long)((IBSTCreator*)obj)->CreateImpl();
                    }
                }
            found:
                entry[9] = 1;
                Functor functor = {vtbl_1417e16e8, (char*)rec};
                unsigned idx = BSTArrayBase_AddUninitialized(&rec->unk10, &functor, rec->unk08, 8);  // src: GUESS (medium)
                functor.vtbl = vtbl_1417e1408;
                if (idx != 0xFFFFFFFFu)
                    ((char**)rec->unk00)[idx] = entry;
                --remaining;
            } while (remaining);
        }
        return BSTCRC32Map_Insert(table, (unsigned long long*)key, recs, &hashOut);
    } catch (...) {
        throw;
    }
}
