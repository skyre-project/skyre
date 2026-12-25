// name: BSTArray<BSBoneLODTuple,BSTArrayHeapAllocator>::~BSTArray<BSBoneLODTuple,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@VBSBoneLODTuple@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 18.2, 17.4 above the next one)
// sub_140fffdb0: tear down a dynamic array of 0x10-byte entries (per-entry cleanup), reset count, finalize.
#include <windows.h>

namespace {
// Struct_140fffdb0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fffdb0_arr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fffdb0_arr) == 0x10, "Struct_140fffdb0_arr layout");
}

namespace {
struct ArrObj {
    Struct_140fffdb0_arr* arr;
    char pad[8];
    unsigned count;
};
}

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140fffdb0(ArrObj* table /* src: GUESS (low) */) {
    try {
        if (table->arr) {
            if (table->count) {
                char* entry = (char*)(table->arr)->unk08;  // src: GUESS (low) first entry payload, 0x10 stride
                unsigned long long remaining = table->count;  // src: GUESS (medium) loop counter
                do {
                    BSFixedString_Release(entry);
                    entry += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(table);
            table->count = 0;
            BSTArrayBase_dtor_e0ca0(&table->count);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(table);
}
