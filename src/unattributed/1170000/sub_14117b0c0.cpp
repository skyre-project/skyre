// name: BSTHashMapBase::Clear  // src: GUESS (confidence: low) (walks 0x28-byte slots, skips empty sentinel -2, releases refcounted payloads, frees array, nulls the)
// sub_14117b0c0: walk 0x28-byte records (skip state==-2), release each refcounted entry, free array via allocator vfunc +0x60, clear *a1.
#include "types/Struct_14117acc0.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117b0c0_recordOffset_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117b0c0_recordOffset_b {
    unsigned char _pad_0[0x20];
    long long name;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_14117b0c0_recordOffset: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14117b0c0_recordOffset {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long name;                    // 20  src: GUESS (medium)
    long long payload;                    // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14117b0c0___int64: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117b0c0___int64 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14117b0c0_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117b0c0_arrayBase {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117b0c0_arrayBase) == 0x10, "Struct_14117b0c0_arrayBase layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_14117b0c0(Struct_14117acc0* recordArray /* src: GUESS (medium) */) {
    Struct_14117b0c0_arrayBase* arrayBase = (Struct_14117b0c0_arrayBase*)recordArray->table;  // src: GUESS (medium)
    if (arrayBase) {
        __int64 recordOffset = 0;  // src: GUESS (high)
        __int64 remaining = arrayBase->sizeMask + 1;  // src: GUESS (medium)
        do {
            __int64 records = recordArray->table;  // src: GUESS (medium)
            // state == -2 marks an empty slot; skip it
            if (((Struct_14117b0c0_recordOffset*)((char*)recordOffset + records))->nextIndex != (__int64)0xFFFFFFFFFFFFFFFEull) {
                __int64 payload = ((Struct_14117b0c0_recordOffset*)((char*)recordOffset + records))->payload;  // src: GUESS (medium)
                if (payload)
                    RefCountImpl_Release((void*)payload);
                // drop one reference on the tagged pointer held at +0x20 (low bits are flags)
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_14117b0c0___int64*)(((Struct_14117b0c0_recordOffset_b*)((char*)recordOffset + records))->name & ~(__int64)3))->refCount[0], -1) == 1) {
                    // last reference dropped: free the refcounted object via the allocator
                    void* obj = GMemory_pGlobalHeap;  // src: GUESS (high)
                    ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (void*)(((Struct_14117b0c0_recordOffset*)((char*)recordOffset + records))->name & ~(__int64)3));
                }
                ((Struct_14117b0c0_recordOffset*)((char*)recordOffset + records))->nextIndex = 0xFFFFFFFFFFFFFFFEull;
            }
            recordOffset += 0x28;
            --remaining;
        } while (remaining);
        {
            // free the record array itself through the allocator
            void* obj = GMemory_pGlobalHeap;  // src: GUESS (high)
            arrayBase = (Struct_14117b0c0_arrayBase*)((long long (*)(void*, long long))(*(const GMemoryHeap_vtbl**)obj)->Free)(obj, recordArray->table);
        }
        recordArray->table = 0;
    }
    return (__int64)arrayBase;  // src: GUESS (low)
}
