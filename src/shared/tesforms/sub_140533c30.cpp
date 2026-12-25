// name: BSTArray<BGSStoryEvent,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VBGSStoryEvent@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140533c30: resize-style vector setter (count @+0x10, cap @+0x8, 0x38-byte elements); returns success.
#include <windows.h>

namespace {
struct Arr {
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};

extern "C" char* BGSStoryEvent_ctor(void* obj /* src: GUESS (low) */);  // 140532760
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0: BSTArray::AllocateData
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50: BSTArray::GrowWithGap
extern "C" char* DestroyElementRange_33bf0(void* a, unsigned int idx, unsigned int cnt);  // 140533bf0: DestroyElementRange

}  // namespace
extern "C" bool sub_140533c30(Arr* vec /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (low)
    if (want != 0 && want != vec->count) {
        if (want > vec->cap) {
            // grow: reallocate (or allocate fresh when no capacity yet), then fill the new tail
            if (vec->cap)
                ok = BSTArrayHeapAllocator_Reallocate(vec, want, vec->count, 0, 0, 0x38);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(vec, want, 0x38);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
            DestroyElementRange_33bf0(vec, vec->count, want - vec->count);
        } else if (want >= vec->count) {
            unsigned oldCount = vec->count;  // src: GUESS (medium)
            char* elem = vec->data + (unsigned long long)oldCount * 0x38;  // src: GUESS (medium)
            unsigned remaining = want - oldCount;  // src: GUESS (medium)
            if (remaining != 0) {
                do {
                    BGSStoryEvent_ctor(elem);
                    elem += 0x38;
                } while (--remaining);
            }
        }
    }
    vec->count = want;
    return ok;  // src: GUESS (low)
}
