// name: BSScrapArray::CopyFromBSTArray  // src: GUESS (confidence: medium) (copies 16-byte elements from source array, grows destination via BSScrapArray::Init/Grow and Reserve)
// sub_1407b62b0: copies 16-byte elements from a BSTArray into a BSScrapArray
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1407b62b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b62b0_data_el {
    unsigned char record[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1407b62b0_data_el) == 0x10, "Struct_1407b62b0_data_el layout");
}

namespace {
// Struct_1407b62b0_ptr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1407b62b0_ptr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407b62b0_ptr) == 0x10, "Struct_1407b62b0_ptr layout");
}

struct IAllocatorFunctor;
struct ScrapArr;

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

namespace {
struct structElem16 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t d;
};

struct SrcArray {
    uint32_t* data;
    uint32_t pad08;
    uint32_t pad0C;
    uint32_t size;
};

struct ScrapArray {
    void* allocator;
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
};

struct AllocFunctor {
    void** vftable;
    ScrapArray* array;

    __forceinline AllocFunctor(ScrapArray* a) : vftable(&vtbl_1417efb40), array(a) {}
    __forceinline ~AllocFunctor() { vftable = &vtbl_1417e1408; }
};
}  // namespace

extern "C" char sub_1407b62b0(SrcArray* srcArr /* src: GUESS (medium) */, ScrapArray* dstArr /* src: GUESS (medium) */) {
    uint32_t reqCount = srcArr->size;  // src: GUESS (medium)
    if (dstArr->size >= reqCount) {
        uint32_t idx = 0;
        if (reqCount != 0) {
            uint32_t* end = srcArr->data + 4ULL * reqCount;
            if (srcArr->data != end) {
                uint32_t* src = srcArr->data + 2;
                do {
                    uint32_t* dst = dstArr->data + 4ULL * idx++;
                    dst[0] = src[-2];
                    dst[1] = src[-1];
                    dst[2] = src[0];
                    dst[3] = src[1];
                    src += 4;
                } while (src - 2 != end);
                reqCount = srcArr->size;
            }
            if (reqCount != 0) {
                uint32_t curSize = dstArr->size;
                if (reqCount != curSize) {
                    uint32_t cap = dstArr->capacity;
                    if (reqCount <= cap) {
                        if (reqCount >= curSize) {
                            size_t count = reqCount - curSize;
                            Struct_1407b62b0_ptr* ptr = (Struct_1407b62b0_ptr*)((Struct_1407b62b0_data_el*)dstArr->data)[curSize].record;
                            if ((uint32_t)count != 0) {
                                do {
                                    *(uint64_t*)ptr = 0;
                                    ptr->unk08 = 0;
                                    ++ptr;
                                    --count;
                                } while (count != 0);
                            }
                            dstArr->size = reqCount;
                            return 1;
                        }
                    } else {
                        bool ok;
                        if (cap != 0) {
                            ok = BSScrapArrayAllocator_Reallocate(dstArr, reqCount, curSize, 0, 0, 16);
                        } else {
                            ok = BSScrapArrayAllocator_Allocate(dstArr, reqCount, 16);
                        }
                        if (!ok) {
                            return 1;
                        }
                        uint32_t newBase = dstArr->size;
                        u64 count = reqCount - newBase;
                        Struct_1407b62b0_ptr* ptr = (Struct_1407b62b0_ptr*)((Struct_1407b62b0_data_el*)dstArr->data)[newBase].record;
                        if ((uint32_t)count != 0) {
                            do {
                                *(uint64_t*)ptr = 0;
                                ptr->unk08 = 0;
                                ++ptr;
                                --count;
                            } while (count != 0);
                            dstArr->size = reqCount;
                            return 1;
                        }
                    }
                }
            }
        }
        dstArr->size = reqCount;
        return 1;
    }

    uint32_t cap = dstArr->capacity;
    if (cap < reqCount) {
        AllocFunctor fn(dstArr);
        unsigned char res = BSTArrayBase_SetAllocSize(&dstArr->size, &fn.vftable, cap, reqCount, 16);
        if (!res) {
            return res;
        }
    }

    uint32_t origSize = dstArr->size;
    uint32_t idx = 0;
    uint32_t total = srcArr->size;
    if (total != 0) {
        uint32_t* end = srcArr->data + 4ULL * total;
        if (srcArr->data != end) {
            uint32_t* src = srcArr->data + 2;
            do {
                uint32_t* dst;
                if (idx < origSize) {
                    dst = dstArr->data + 4ULL * idx++;
                } else {
                    unsigned newIdx;
                    {
                        AllocFunctor fn(dstArr);
                        newIdx = BSTArrayBase_AddUninitialized(&dstArr->size, &fn, dstArr->capacity, 16);
                    }
                    if (newIdx == 0xFFFFFFFF) {
                        src += 4;
                        continue;
                    }
                    dst = dstArr->data + 4ULL * newIdx;
                }
                dst[0] = src[-2];
                dst[1] = src[-1];
                dst[2] = src[0];
                dst[3] = src[1];
                src += 4;
            } while (src - 2 != end);
        }
    }
    return 1;
}
