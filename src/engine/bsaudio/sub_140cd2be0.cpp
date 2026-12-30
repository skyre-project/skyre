// name: BSTArray<BSGameSound *,BSTSmallArrayHeapAllocator<32> >::BSTArray<BSGameSound *,BSTSmallArrayHeapAllocator<32> >  // src: FO4_PDB (??0?$BSTArray@PEAVBSGameSound@@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@QEAA@AEBV0@@Z, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 10.6 above the next one)
// sub_140cd2be0: BSTArray append of a 64-byte entry, nested small-array init, and index redistribution.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd2be0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd2be0_base {
    unsigned char _pad_0[0x8];
    unsigned int sourceID;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140cd2be0_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2be0_newEntry {
    unsigned int capacityAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* bucket;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2be0_newEntry) == 0x30, "Struct_140cd2be0_newEntry layout");
}

namespace {
// Struct_140cd2be0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2be0_entry {
    unsigned long long resourceID;           // 00  src: GUESS (low)
    unsigned int sourceID;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int itemCapacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* items;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    unsigned int count;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140cd2be0_entry) == 0x40, "Struct_140cd2be0_entry layout");
}
struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417ff7a0[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    void* owner;
    Functor(void* v, void* o) : vt(v), owner(o) {}
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" unsigned sub_140cd2be0(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_140cd2be0_entry* entry /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium)
    {
        Functor reserveFunctor((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)array);  // src: GUESS (medium) (guard passed to ReserveSlot)
        slot = BSTArrayBase_AddUninitialized(&array->size, &reserveFunctor,  // src: GUESS (low)
                                             array->capacity, 0x40);
    }
    char* base = (char*)array->data;  // src: GUESS (medium)
    unsigned long long byteOff = (unsigned long long)slot << 6;  // src: GUESS (medium)
    *(unsigned long long*)(base + byteOff) = entry->resourceID;
    ((Struct_140cd2be0_base*)((char*)base + byteOff))->sourceID = entry->sourceID;
    Struct_140cd2be0_newEntry* newEntry = (Struct_140cd2be0_newEntry*)(base + byteOff + 0x10);  // src: GUESS (medium)
    newEntry->capacityAndFlags = 0x80000000;
    BSTArrayBase_ctor(&newEntry->count);
    {
        Functor initFunctor((void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable, &newEntry->capacityAndFlags);  // src: GUESS (medium) (guard passed to small-array init)
        BSTArrayBase_InitialReserve(&newEntry->count, &initFunctor, entry->count, 8);
    }
    unsigned count = entry->count;  // src: GUESS (medium)
    if (count) {
        char* begin = (char*)&entry->items;  // src: GUESS (medium)
        char** items = (char**)&entry->items;  // src: GUESS (medium)
        if (entry->itemCapacity >= 0) {
            begin = (char*)entry->items;
            items = (char**)begin;
        }
        char** itemsEnd = &items[count];  // src: GUESS (medium)
        for (char** it = (char**)begin; it != itemsEnd; ++it) {  // src: GUESS (medium)
            Functor probeFunctor((void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable, &newEntry->capacityAndFlags);  // src: GUESS (medium) (guard passed to index probe)
            unsigned activeCap = newEntry->capacityAndFlags & 0x7FFFFFFF;  // src: GUESS (medium)
            int pos = BSTArrayBase_AddUninitialized(&newEntry->count, &probeFunctor, activeCap, 8);  // src: GUESS (medium)
            if (pos != -1) {
                unsigned* bucket = (unsigned int*)&newEntry->bucket;  // src: GUESS (medium)
                if ((newEntry->capacityAndFlags & 0x80000000) == 0)
                    bucket = (unsigned int*)newEntry->bucket;
                *((unsigned long long*)bucket + pos) = *(unsigned long long*)it;
            }
        }
    }
    return slot;  // src: GUESS (low)
}
