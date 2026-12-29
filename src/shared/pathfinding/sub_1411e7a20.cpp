// name: BSTArrayElem12_CopyAssign  // src: GUESS (confidence: low) (copies 12-byte elements from source into dst, growing via allocator helper and fixing size; generic )
// sub_1411e7a20: copy 12-byte elements from a scrap/source array into a heap BSTArray
#include <stdint.h>

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArray_BSNavmeshEdgeExtraInfo_Add(void* array, void* record);  // 1404c0480
extern "C" bool NavMeshEdgeLinkArray_Resize(void* arr, unsigned int n);  // 1404c0e10
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct Elem12 {
    uint32_t a;
    uint32_t b;
    uint16_t c;
    uint16_t pad;
};

struct SrcArray {
    void* unk0;
    Elem12* data;
    uint64_t unk10;
    uint32_t size;
};

struct DstArray {
    Elem12* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};

struct AllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr((void**)vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};
}  // namespace

extern "C" char sub_1411e7a20(SrcArray* src /* src: GUESS (medium) */, DstArray* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->size;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        // destination already large enough: overwrite in place
        unsigned outIdx = 0;  // src: GUESS (medium)
        if (srcCount != 0) {
            Elem12* cur = src->data;
            Elem12* end = cur + srcCount;
            if (cur != end) {
                do {
                    Elem12* out = &dst->data[outIdx++];  // src: GUESS (medium)
                    out->a = cur->a;
                    out->b = cur->b;
                    out->c = cur->c;
                    ++cur;
                } while (cur != end);
                srcCount = src->size;
            }
        }
        NavMeshEdgeLinkArray_Resize(dst, srcCount);
        return 1;
    }

    // not enough capacity: grow the heap buffer first
    unsigned curCap = dst->cap;  // src: GUESS (medium)
    if (curCap < srcCount) {
        AllocFunctor fn(dst);
        unsigned char ok = BSTArrayBase_SetAllocSize(&dst->size, &fn.vptr, curCap, srcCount, 0xC);
        if (!ok) {
            return 0;
        }
    }

    unsigned curSize = dst->size;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned count = src->size;  // src: GUESS (medium)
    if (count != 0) {
        Elem12* cur = src->data;
        Elem12* end = cur + count;
        for (; cur != end; ++cur) {
            if (idx < curSize) {
                Elem12* out = &dst->data[idx++];  // src: GUESS (medium)
                out->a = cur->a;
                out->b = cur->b;
                out->c = cur->c;
            } else {
                // past the old size: append through the helper
                BSTArray_BSNavmeshEdgeExtraInfo_Add(dst, cur);
            }
        }
    }
    return 1;
}
