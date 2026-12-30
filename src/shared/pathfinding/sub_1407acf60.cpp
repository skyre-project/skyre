// name: PathingDataMap::SetValue  // src: GUESS (confidence: medium) (linear key scan over 16-byte slots, replaces or appends a refcounted value, grows via BSTArray reser)
#include "types/_nested.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407acf60_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407acf60_result {
    long long key;                    // 00  src: GUESS (medium)
    long long valueRef;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407acf60_result) == 0x10, "Struct_1407acf60_result layout");
}

namespace {
// Struct_1407acf60_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407acf60_value {
    void* refCounted;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407acf60_value) == 0x8, "Struct_1407acf60_value layout");
}

namespace {
// Struct_1407acf60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407acf60_entry {
    unsigned char _pad_0[0x8];
    long long valueRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407acf60_entry) == 0x10, "Struct_1407acf60_entry layout");
}

// Find key (*key) in 16-byte {key, refcounted value} array at table+8; replace or append refcounted value (*value).
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    __int64 owner;
};
}

extern "C" __int64 sub_1407acf60(clib::BSScrapArray<void>* table /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, Struct_1407acf60_value* value /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) matching slot index, -1 = not found
    unsigned count = table->size;  // src: GUESS (medium) used entry count
    unsigned i = 0;  // src: GUESS (medium) scan position
    Struct_1407acf60_result* result = 0;
    Struct_1407acf60_entry* entry;  // src: GUESS (medium) pointer to matched 16-byte slot
    __int64 oldValue;  // src: GUESS (medium) previous refcounted value in slot
    __int64 newKey;  // src: GUESS (medium) key being stored
    __int64 newValue;  // src: GUESS (medium) new refcounted value, addrefed
    __int64 valueRef;  // src: GUESS (medium) copy of newValue used for store
    ScrapFunctor allocator;  // src: GUESS (medium) allocator functor for growth
    if (count) {
        while (index == 0xFFFFFFFF) {
            index = i;
            if (*key != *(__int64*)((long long)table->data + 0x10 * (__int64)i))
                index = 0xFFFFFFFF;
            if (++i >= count) {
                if (index == 0xFFFFFFFF)
                    goto LABEL_12;
                break;
            }
        }
        entry = (Struct_1407acf60_entry*)((long long)table->data + 0x10 * (__int64)index);
        result = (Struct_1407acf60_result*)value->refCounted;
        oldValue = entry->valueRef;
        if ((long long)value->refCounted != oldValue) {
            if (result)
                _InterlockedIncrement((volatile long*)&result->valueRef);
            entry->valueRef = (__int64)result;
            if (oldValue)
                goto LABEL_21;
        }
        return (__int64)result;
    }
LABEL_12:
    newValue = (long long)value->refCounted;
    if (newValue)
        _InterlockedIncrement((volatile long*)(newValue + 8));
    newKey = *key;
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.owner = (__int64)table;
    result = (Struct_1407acf60_result*)BSTArrayBase_AddUninitialized(&table->size, &allocator, table->capacity, 0x10);
    if ((unsigned)(__int64)result != 0xFFFFFFFF) {
        valueRef = newValue;
        if (newValue) {
            _InterlockedIncrement((volatile long*)(newValue + 8));
            valueRef = newValue;
        }
        result = (Struct_1407acf60_result*)((long long)table->data + 0x10 * (__int64)(unsigned)(__int64)result);
        result->key = newKey;
        result->valueRef = valueRef;
        if (valueRef) {
            _InterlockedIncrement((volatile long*)(valueRef + 8));
            result = (Struct_1407acf60_result*)_InterlockedExchangeAdd((volatile long*)(valueRef + 8), -1);
            if ((unsigned)(__int64)result == 1)
                result = (Struct_1407acf60_result*)((PolymorphicObject*)((void*)newValue))->DeletingDtor(1);
        }
    }
    oldValue = newValue;
    if (oldValue) {
    LABEL_21:
        // Drop the slot's old reference; the last release destroys the value via its vtable.
        if (_InterlockedExchangeAdd((volatile long*)(oldValue + 8), -1) == 1)
            return (*(__int64 (**)(void*, int))(*(char**)oldValue))((void*)oldValue, 1);
    }
    return (__int64)result;
}
