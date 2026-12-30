// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (rehashes 0x28-byte entries into power-of-two table; newCount==0 clears and frees, refcounted keys, d)
// sub_140d84030: hash-table resize (a3!=0) or clear+free (a3==0) of 0x28-byte entries
#include "types/Struct_140d7a9d0.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d84030_entries: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d84030_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
}

namespace {
// Struct_140d84030_ctrl_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d84030_ctrl_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d84030_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d84030_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d84030_ctrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d84030_ctrl {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d84030_ctrl) == 0x10, "Struct_140d84030_ctrl layout");
}

namespace {
// Struct_140d84030_retval: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84030_retval {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d84030_retval) == 0x10, "Struct_140d84030_retval layout");
}

namespace {
// Struct_140d84030_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84030_table {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140d84030_table) == 0x8, "Struct_140d84030_table layout");
}

// Opaque_140d7a290_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7a290_aux;

namespace {
// Struct_140d84030_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84030_entry {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140d84030_entry) == 0x38, "Struct_140d84030_entry layout");
}

extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* p, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" unsigned long long Hash_Insert(void* out, void* a2, void* entry20, unsigned long long hash);  // 140d7a290
extern "C" long long GHashSetBase_dtor_7be00(void* hashTable);  // 140d7be00
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d84030(Struct_140d84030_table* table /* src: GUESS (medium) */,
                                   Opaque_140d7a290_aux* memCtx /* src: GUESS (low) */,
                                   unsigned long long newCount /* src: GUESS (medium) */) {
    // a3 == 0: destroy every live entry, then free the table itself
    if (!newCount) {
        Struct_140d84030_retval* retval = (Struct_140d84030_retval*)table->unk00;  // src: GUESS (low)
        if (retval) {
            unsigned long long entryOff = 0;  // src: GUESS (high)
            unsigned long long remaining = retval->unk08 + 1;  // src: GUESS (medium)
            do {
                char* entries = (char*)table->unk00;  // src: GUESS (medium)
                if (((Struct_140d84030_entries*)((char*)entries + entryOff))->unk10 != -2) {
                    if (((Struct_140d84030_entries*)((char*)entries + entryOff))->unk28 == 0) {
                        void* owned = ((Struct_140d84030_entries*)((char*)entries + entryOff))->unk30;  // src: GUESS (medium)
                        if (owned)
                            GFxResource_Release_07fb0(owned);
                    }
                    unsigned long long ctrl = ((Struct_140d84030_entries*)((char*)entries + entryOff))->unk20 & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium)
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d84030_ctrl_b*)ctrl)->unk08[0], -1) == 1)
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)ctrl);
                    ((Struct_140d84030_entries*)((char*)entries + entryOff))->unk10 = -2;
                }
                entryOff += 0x28;
                --remaining;
            } while (remaining);
            retval = (Struct_140d84030_retval*)((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, table->unk00);
            table->unk00 = 0;
        }
        return (long long)retval;  // src: GUESS (low)
    }

    // a3 != 0: allocate a new table sized to a power of two >= newCount
    unsigned long long capacity;  // src: GUESS (medium)
    if (newCount >= 8) {
        float logInput = (float)(long long)(newCount - 1);  // src: GUESS (low)
        if ((long long)(newCount - 1) < 0)
            logInput = logInput + 1.8446744e19f;
        capacity = 1ULL << (int)(float)((float)(crt_logf(logInput) / 0.69314718f) + 1.0f);
    } else {
        capacity = 8;
    }
    int allocFlags = 2;  // src: GUESS (low)
    Struct_140d7a9d0* newEntries = (Struct_140d7a9d0*)((void* (*)(void*, void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(  // src: GUESS (low)
        GMemory_pGlobalHeap, memCtx, 0x28 * capacity + 0x10, &allocFlags);  // src: GUESS (medium)
    newEntries->unk00 = 0;
    newEntries->unk08 = capacity - 1;
    // mark every slot of the new table as empty (-2)
    if (capacity) {
        unsigned long long off = 0x10;  // src: GUESS (medium)
        do {
            *(long long*)((char*)newEntries + off) = -2;
            off += 0x28;
            --capacity;
        } while (capacity);
    }
    // rehash live entries from the old table into the new one
    if (table->unk00) {
        unsigned long long entryOff = 0;  // src: GUESS (high)
        unsigned long long count = ((Struct_140d84030_unk00*)table->unk00)->unk08 + 1;  // src: GUESS (medium)
        do {
            char* entries = (char*)table->unk00;  // src: GUESS (medium)
            if (((Struct_140d84030_entries*)((char*)entries + entryOff))->unk10 != -2) {
                Struct_140d84030_entry* entry = (Struct_140d84030_entry*)(entries + entryOff);  // src: GUESS (high)
                Struct_140d84030_ctrl* ctrl = (Struct_140d84030_ctrl*)(entry->unk20 & 0xFFFFFFFFFFFFFFFCULL);  // src: GUESS (medium)
                unsigned long long hash = GString_BernsteinHashFunctionCIS(ctrl->unk0C,
                                                                           *(unsigned long long*)ctrl & 0x7FFFFFFFFFFFFFFFULL, 0x1505);  // src: GUESS (high)
                Hash_Insert(&newEntries, memCtx, &entry->unk20, hash);  // src: GUESS (low)
                if (entry->unk28 == 0) {
                    void* owned = entry->unk30;  // src: GUESS (medium)
                    if (owned)
                        GFxResource_Release_07fb0(owned);
                }
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d84030_ctrl_b*)ctrl)->unk08[0], -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ctrl);
                ((Struct_140d84030_entries*)((char*)entries + entryOff))->unk10 = -2;
            }
            entryOff += 0x28;
            --count;
        } while (count);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, table->unk00);
    }
    table->unk00 = newEntries;
    newEntries = nullptr;
    return GHashSetBase_dtor_7be00(&newEntries);  // src: GUESS (low)
}
