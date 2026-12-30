// name: BSTScatterTable::LookupRefcounted  // src: GUESS (confidence: low) (u64-keyed chained hash lookup; on hit, swaps refcounted value into *out with AddRef/Release)
// sub_1414e4080: hash-map lookup by u64 key; on hit, swaps refcounted value into *out (AddRef new, Release old).
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1414e4080_oldValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e4080_oldValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e4080_oldValue) == 0x10, "Struct_1414e4080_oldValue layout");
}

namespace {
// Struct_1414e4080_newValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4080_newValue {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e4080_newValue) == 0xC, "Struct_1414e4080_newValue layout");
}

namespace {
// Struct_1414e4080_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4080_out {
    void* function;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e4080_out) == 0x8, "Struct_1414e4080_out layout");
}

namespace {
struct Struct_1414e4080_bucket;
}

namespace {
// Struct_1414e4080_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4080_bucket {
    void* key;                        // 00  src: GUESS (medium)
    void* function;                        // 08  src: GUESS (low)
    Struct_1414e4080_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e4080_bucket) == 0x18, "Struct_1414e4080_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0

extern "C" bool sub_1414e4080(clib::BSTScatterTable* self, u64* key /* src: GUESS (medium) */, Struct_1414e4080_out* out /* src: GUESS (medium) */) {
    unsigned hashValue;  // src: GUESS (medium) — hash of the key, computed by sub_140ce25f0 (CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hashValue, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) — bucket array
    if (!buckets) return false;
    unsigned long long bucketIndex = (unsigned)(self->capacity - 1);  // src: GUESS (medium) — mask = bucketCount - 1
    bucketIndex &= (unsigned long long)hashValue;
    Struct_1414e4080_bucket* bucket = &((Struct_1414e4080_bucket*)buckets)[bucketIndex];  // src: GUESS (medium) — 0x18-byte bucket entry
    if (bucket->next == nullptr) return false;
    Struct_1414e4080_bucket* node = bucket;  // src: GUESS (medium) — chain node: [key, value, next]
    while (node->key != (void*)(*key)) {
        node = node->next;
        if ((void**)node == (void**)self->sentinel) return false;  // end-of-chain sentinel
    }
    Struct_1414e4080_newValue* newValue = (Struct_1414e4080_newValue*)node->function;  // src: GUESS (medium) — refcounted value on hit
    void* oldValue = out->function;  // src: GUESS (medium) — value previously held in *out
    if (newValue != oldValue) {
        if (newValue)
            _InterlockedIncrement((volatile long*)&newValue->refCount);  // AddRef new
        out->function = newValue;
        if (oldValue) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1414e4080_oldValue*)oldValue)->refCount, -1) == 1)  // Release old
                ((PolymorphicObject*)oldValue)->DeletingDtor(1);
        }
    }
    return true;
}
