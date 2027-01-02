// name: BSTHashMapLookupAndAssignRef  // src: GUESS (confidence: low) (hashes srcRef's pointer key, walks bucket chain in table, swaps refcounted ptr into dstRef)
#include "types/NiRefObject.h"
#include "engine_views.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct Struct_1403f7d70_node;
}

namespace {
// Struct_1403f7d70_dstRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7d70_dstRef {
    unsigned char _pad_0[0x28];
    void* ptrReload;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f7d70_dstRef) == 0x30, "Struct_1403f7d70_dstRef layout");
}

namespace {
// Struct_1403f7d70_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7d70_node {
    void* key;                        // 00  src: GUESS (medium)
    void* clone;                        // 08  src: GUESS (medium)
    Struct_1403f7d70_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7d70_node) == 0x18, "Struct_1403f7d70_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" long long bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50(void*, void*, void*);  // 14105cd50

// Look up srcRef's key in table's bucket array; if found and dstRef differs, swap refcounted ptr into dstRef.
extern "C" long long sub_1403f7d70(Struct_1403f7d70_dstRef* srcRef /* src: GUESS (medium) */, Struct_1403f7d70_dstRef* dstRef /* src: GUESS (medium) */, clib::BSTScatterTable* table /* src: GUESS (medium) */) {
    long long result;
    unsigned int hash;  // src: GUESS (medium) (hash of srcPtr key, output of sub_140ce25f0)
    char* srcPtr;  // src: GUESS (medium) (refcounted ptr at srcRef+0x28)
    char* bucketBase;  // src: GUESS (medium) (bucket array at table+0x28)
    Struct_1403f7d70_node* node;  // src: GUESS (medium) (current bucket entry)
    char* srcPtrReload;  // src: GUESS (low) (srcRef+0x28 reloaded after calls)
    CountedObject* candidate;  // src: GUESS (medium) (node+8 object, compared by key)
    long long candidateValue;  // src: GUESS (low) (vcall result of candidate)
    void* oldPtr;  // src: GUESS (medium) (previous dstRef+0x28 value)

    bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50(srcRef, dstRef, table);
    srcPtr = (char*)srcRef->ptrReload;
    if (srcPtr) {
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)srcPtr);
        bucketBase = (char*)table->entries;
        if (bucketBase) {
            // Bucket count is a power of two, so the mask selects the bucket.
            unsigned long long bucketIdx = hash & (table->capacity - 1);  // src: GUESS (medium) (power-of-two mask)
            node = (Struct_1403f7d70_node*)(bucketBase + 0x18ULL * bucketIdx);
            result = (long long)node;
            if (node->next) {
                while ((char*)node->key != srcPtr) {
                    node = node->next;
                    result = (long long)node;
                    if ((char*)node == (char*)table->sentinel)
                        return result;
                }
                srcPtrReload = (char*)srcRef->ptrReload;
                candidate = (CountedObject*)node->clone;
                candidateValue = (*(long long (**)(void*))(*(char**)candidate + 0x10))(candidate);
                result = (*(long long (**)(void*))(*(char**)srcPtrReload + 0x10))(srcPtrReload);
                if (result == candidateValue) {
                    oldPtr = dstRef->ptrReload;
                    if (oldPtr != candidate) {
                        // Take a new reference on the candidate before publishing it into dstRef.
                        _InterlockedIncrement((volatile long*)&candidate->refCount);
                        dstRef->ptrReload = candidate;
                        if (oldPtr) {
                            // Release the old ref; destroy it when the count hits zero.
                            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((CountedObject*)oldPtr)->refCount, 0xFFFFFFFF);
                            if ((int)result == 1)
                                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
                        }
                    }
                }
            }
        }
    }
    return result;
}
