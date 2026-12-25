// name: AllocCountedArray  // src: GUESS (confidence: medium) (stores count in header qword, runs ctor iterator over elements at p+1, returns first element)
#include "types/MemoryManager.h"
#include "empty_unwind_guard.h"
// sub_140eeca10 -- allocate an array of n 8-byte elements with a count header via MemoryManager (saturating size), run element ctors via EH vector ctor iterator; returns first element or null.
#include "alloc_tag_vslot_path_helpers.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*), void (*)(void*));  // 1415a7fc4
extern "C" void sub_140eec8f0(void*);
extern "C" void BSTSmartPointer_Release_4da90(void*);  // 14024da90
extern "C" void* sub_140eeca10(unsigned elemCount /* src: GUESS (medium) */) {
    Guard g;
    u64 cnt = elemCount;  // src: GUESS (medium) element count widened to 64 bits
    u64 hi;  // src: GUESS (high) high qword of 8 * cnt product
    unsigned long long sz = _umul128(8, cnt, &hi);  // src: GUESS (medium) payload bytes
    if (hi) sz = ~0ull;  // saturate on overflow
    unsigned long long tot = sz + 8;  // src: GUESS (medium) payload plus count header
    if (tot < sz) tot = ~0ull;  // saturate on overflow
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* p = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, tot, 0, false);  // src: GUESS (medium) allocated block with header
    if (p) {
        *p = cnt;  // store count in header
        EHVectorConstructorIterator(p + 1, 8, cnt, sub_140eec8f0, BSTSmartPointer_Release_4da90);
        return p + 1;
    }
    return 0;
}
