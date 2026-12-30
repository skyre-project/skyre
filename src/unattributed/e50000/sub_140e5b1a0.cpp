// name: ReleaseRecordBlock  // src: GUESS (confidence: low) (walks count+1 records of 0x20 bytes, frees payloads, then hands the block to a manager vtable slot a)
// sub_140e5b1a0: walk N+1 records at *a1 (releasing non-null payloads), call mgr->vt[0x60](*a1), clear *a1.
#include "types/Struct_140e5b0c0.h"
#include "skd_ints.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5b1a0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b1a0_block {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b1a0_block) == 0x10, "Struct_140e5b1a0_block layout");
}

// Opaque_140e5b1a0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5b1a0_payload;

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e5b1a0(Struct_140e5b0c0* recordBlock /* src: GUESS (medium) */) {
    Struct_140e5b1a0_block* block = (Struct_140e5b1a0_block*)recordBlock->table;  // src: GUESS (medium) the record block base
    if (recordBlock->table) {
        s64 offset = 0;  // src: GUESS (high) byte offset into the 0x20-byte records
        long long remaining = block->sizeMask + 1;  // src: GUESS (medium) count stored at +8, plus one
        do {
            char* record = (char*)recordBlock->table;  // src: GUESS (medium) current record block
            if (*(long long*)(record + offset + 0x10) != -2) {  // -2 marks a record already released
                Opaque_140e5b1a0_payload* payload = (Opaque_140e5b1a0_payload*)*(void**)(record + offset + 0x28);  // src: GUESS (medium) owned payload pointer
                if (payload)
                    RefCountImpl_Release(payload);
                *(long long*)(record + offset + 0x10) = -2;
            }
            offset += 0x20;
            --remaining;
        } while (remaining);
        GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (medium) global manager whose slot 0x60 takes the block
        block = (Struct_140e5b1a0_block*)((long long (*)(void*, void*))manager->vtbl->Free)(manager, (char*)recordBlock->table);
        *(char**)&recordBlock->table = 0;
    }
    return (long long)block;  // src: GUESS (low)
}
