// name: PathingCache::GetOrAddEntry  // src: GUESS (confidence: medium) (linear key scan over 16-byte entries; hit returns existing value, miss grows array via ReserveSlot a)
// Key lookup in a 16-byte {key,value} array: hit forwards to sub_1407aca60, miss inserts via sub_140ce0a20 with refcount handling.
#include "polymorphic_object.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407ad240_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ad240_data_el {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1407ad240_data_el) == 0x10, "Struct_1407ad240_data_el layout");
}

namespace {
// Struct_1407ad240_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ad240_data {
    unsigned char _pad_0[0x8];
    unsigned char idleResult[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ad240_data) == 0x10, "Struct_1407ad240_data layout");
}

namespace {
// Struct_1407ad240_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ad240_entry {
    long long keyValue;                    // 00  src: GUESS (low)
    long long idleResult;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ad240_entry) == 0x10, "Struct_1407ad240_entry layout");
}

struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" long long* BSTSmartPointer_assign_aca60(void* dst, void* src);  // 1407aca60
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct RefHold {
    __int64* p;
    RefHold(__int64* q) : p(q) {}
    ~RefHold() {
        if (p) {
            if ((*(int (**)(__int64*))(*(char**)p + 0x18))(p) == 0)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" __int64* sub_1407ad240(clib::BSScrapArray<void>* cache /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, void** valueRef /* src: GUESS (medium) */) {
    unsigned hitIdx = 0xFFFFFFFFu, scanIdx = 0;  // src: GUESS (medium)
    unsigned entryCount = cache->size;  // src: GUESS (medium)
    __int64* ret = 0;  // src: GUESS (low)
    // Linear scan of existing entries for a matching key.
    if (entryCount) {
        do {
            if (hitIdx != 0xFFFFFFFFu) break;
            hitIdx = scanIdx;
            if (*key != ((Struct_1407ad240_data_el*)cache->data)[(size_t)scanIdx].key) hitIdx = 0xFFFFFFFFu;
            scanIdx++;
        } while (scanIdx < entryCount);
        if (hitIdx != 0xFFFFFFFFu)
            return BSTSmartPointer_assign_aca60((char*)((Struct_1407ad240_data*)cache->data)->idleResult + 16 * (size_t)hitIdx, valueRef);
    }
    __int64* value = (long long*)*valueRef;  // src: GUESS (medium)
    if (value) ((IMovementPlayIdleResult*)value)->SelectIdleResultIncRef();
    RefHold guard(value);  // src: GUESS (medium)
    __int64 keyValue = *key;  // src: GUESS (medium)
    void* allocArgs[2];  // src: GUESS (medium)
    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocArgs[1] = cache;
    // Miss path: reserve a new slot in the entry array.
    unsigned newSlot = BSTArrayBase_AddUninitialized(&cache->size, allocArgs, cache->capacity, 0x10);  // src: GUESS (medium)
    if (newSlot != 0xFFFFFFFFu) {
        if (value) ((IMovementPlayIdleResult*)value)->SelectIdleResultIncRef();
        Struct_1407ad240_entry* entry = &((Struct_1407ad240_entry*)cache->data)[(size_t)newSlot];  // src: GUESS (medium)
        entry->keyValue = keyValue;
        entry->idleResult = (__int64)value;
        IMovementPlayIdleResult* valueCopy = (IMovementPlayIdleResult*)value;  // src: GUESS (low)
        if (valueCopy) valueCopy->SelectIdleResultIncRef();
        if (valueCopy) {
            if (((int (*)(__int64*))(*(IMovementPlayIdleResult_vtbl**)valueCopy)->SelectIdleResultDecRef)((__int64*)valueCopy) == 0)
                ((PolymorphicObject*)valueCopy)->DeletingDtor(1);
        }
    }
    return ret;  // src: GUESS (low)
}
