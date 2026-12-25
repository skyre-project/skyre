// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::~BSTArray<BSPathingGoal,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@VBSPathingGoal@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 16.0 above the next one)
// Tears down elemArray's element array (stride 0x50) and count, then calls sub_140ce0f30 on exit.
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_1404f6700_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f6700_data {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404f6700_data) == 0x18, "Struct_1404f6700_data layout");
}

extern "C" void BSPathingLocation_dtor_b6ab0(void* elem);  // 1411b6ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct TailGuard {
    void** obj;
    ~TailGuard() { BSTArrayHeapAllocator_dtor(obj); }
};
}

extern "C" void sub_1404f6700(clib::BSTArray<void>* elemArray /* src: GUESS (medium) */) {
    TailGuard guard{(void**)elemArray};  // src: GUESS (low)
    unsigned* count = &elemArray->size;  // src: GUESS (medium) element count at +0x10
    if (elemArray->data) {
        unsigned remaining = *count;  // src: GUESS (high) decremented to zero by the loop
        if (remaining) {
            char* elem = (char*)((Struct_1404f6700_data*)elemArray->data)->unk10;  // src: GUESS (high) advances by the 0x50 stride
            do {
                BSPathingLocation_dtor_b6ab0(elem);
                elem += 0x50;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(elemArray);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
