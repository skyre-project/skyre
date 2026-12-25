// name: BSTArray<SubtitleInfo,BSTArrayHeapAllocator>::~BSTArray<SubtitleInfo,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@USubtitleInfo@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 8.5 above the next one)
// Array teardown: per-element release loop, clear count, then tail-call sub_140ce0f30.
#include "types/_nested.h"

namespace {
// Struct_140660270_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140660270_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140660270_data) == 0x10, "Struct_140660270_data layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140660270(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    unsigned int* cnt = &arr->size;  // src: GUESS (medium) (element count at +0x10)
    try {
        if (arr->data) {
            if (*cnt) {
                char* elem = (char*)((Struct_140660270_data*)arr->data)->unk08;  // src: GUESS (medium) (first element, stride 0x20)
                unsigned int remaining = *cnt;  // src: GUESS (medium)
                do {
                    FreeBlockAndNull(elem);
                    elem += 0x20;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arr);
            *cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(cnt);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
