// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (power-of-two reallocation, rehash of live slots, count==0 path clears and frees the table)
// sub_140e00b00 - resize/rehash variant of the 0x18-byte-slot hash table whose
// slot payload is a ref-counted object pointer at +0x20 (destroyed through
// sub_140d403b0 then freed). count == 0 clears and frees the table; otherwise a
// new power-of-two array replaces it and the temp holder is released.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e00b00_slotBase: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140e00b00_slotBase {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned* textFormat;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e00b00_oldTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e00b00_oldTable {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00b00_oldTable) == 0x10, "Struct_140e00b00_oldTable layout");
}

namespace {
struct Struct_140e00b00_newTable;
}

// Opaque_140e00b00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e00b00_ctx;

namespace {
// Struct_140e00b00_newTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e00b00_newTable {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00b00_newTable) == 0x10, "Struct_140e00b00_newTable layout");
}

namespace {
// Struct_140e00b00_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e00b00_tbl {
    Struct_140e00b00_newTable* hashTable;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00b00_tbl) == 0x8, "Struct_140e00b00_tbl layout");
}
typedef unsigned long long u64;

extern "C" {
u64 BSScaleformTextFormat_ComputeHash(void*, void*);
void BSTScatterTable_Insert_fd240(void*, void*, void*, u64);
void GFxTextFormat_dtor(void*);
void GHashSetBase_GFxTextFormatPtrWrapper_GFxTextFormat_Clear(void*);
float crt_logf(float);
}

struct Heap {
    void** vt;
};
extern "C" Heap* DAT_143275ae0;

typedef void (*FreeFn)(Heap*, void*);
typedef void* (*AllocFn)(Heap*, void*, u64, int*);

static __forceinline void heapFree(void* p) {
    ((FreeFn)(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, p);  // class: GUESS (confidence: medium) (read, not recorded)
}

static __forceinline void dropObj(unsigned* o) {
    if (o) {
        if (--*o == 0) {
            GFxTextFormat_dtor(o);
            heapFree(o);
        }
    }
}

extern "C" long long sub_140e00b00(Struct_140e00b00_tbl* tbl /* src: GUESS (medium) hash table holder */, Opaque_140e00b00_ctx* ctx /* src: GUESS (medium) allocator context */, u64 count /* src: GUESS (medium) requested slot count */) {
    if (count) {
        u64 capacity;  // src: GUESS (medium) power-of-two slot count
        if (count >= 8) {
            float f = count - 1;
            capacity = 1ULL << (int)(float)((float)(crt_logf(f) / 0.69314718f) + 1.0f);
        } else {
            capacity = 8;
        }
        int allocFlags = 0x144;  // src: GUESS (medium) allocator flags
        Struct_140e00b00_newTable* newTable = (Struct_140e00b00_newTable*)((void* (*)(Heap*, void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, ctx, 0x18 * capacity + 0x10, &allocFlags);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        newTable->entryCount = 0;
        newTable->sizeMask = capacity - 1;
        if (capacity) {
            u64 byteOff = 0;  // src: GUESS (medium) byte offset into slot array
            do {
                byteOff += 3;
                ((u64*)newTable)[byteOff - 1] = -2;  // -2 marks an empty slot
                --capacity;
            } while (capacity);
        }
        Struct_140e00b00_oldTable* oldTable = (Struct_140e00b00_oldTable*)tbl->hashTable;  // src: GUESS (medium) previous table
        if (oldTable) {
            u64 byteOff = 0;  // src: GUESS (medium) byte offset into slot array
            u64 remaining = oldTable->sizeMask + 1;  // src: GUESS (medium) old slot count
            do {
                char* slotBase = (char*)tbl->hashTable;  // src: GUESS (medium) current table base
                if (((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->nextInChain != (u64)-2) {
                    u64 hash = BSScaleformTextFormat_ComputeHash(&allocFlags, *(void**)&((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->textFormat);  // src: GUESS (low) slot hash
                    BSTScatterTable_Insert_fd240(&newTable, ctx, byteOff + slotBase + 0x20, hash);  // src: GUESS (low)
                    dropObj(((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->textFormat);
                    ((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->nextInChain = -2;
                }
                byteOff += 0x18;
                --remaining;
            } while (remaining);
            heapFree(tbl->hashTable);
        }
        tbl->hashTable = newTable;
        newTable = 0;
        GHashSetBase_GFxTextFormatPtrWrapper_GFxTextFormat_Clear(&newTable);  // src: GUESS (low)
        return 0;
    }

    Struct_140e00b00_oldTable* oldTable = (Struct_140e00b00_oldTable*)tbl->hashTable;  // src: GUESS (medium) previous table
    if (oldTable) {
        u64 byteOff = 0;  // src: GUESS (medium) byte offset into slot array
        u64 remaining = oldTable->sizeMask + 1;  // src: GUESS (medium) old slot count
        do {
            char* slotBase = (char*)tbl->hashTable;  // src: GUESS (medium) current table base
            if (((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->nextInChain != (u64)-2) {
                dropObj(((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->textFormat);
                ((Struct_140e00b00_slotBase*)((char*)slotBase + byteOff))->nextInChain = -2;
            }
            byteOff += 0x18;
            --remaining;
        } while (remaining);
        heapFree(tbl->hashTable);
        tbl->hashTable = 0;
    }
    return (long long)oldTable;
}
