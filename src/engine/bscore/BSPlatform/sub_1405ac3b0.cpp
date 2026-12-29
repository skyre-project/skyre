// name: BSScrapArray::CopyFromArray  // src: GUESS (confidence: medium) (copies 0x28-byte elements from a source array into dst, growing via Init/Grow as needed)
// sub_1405ac3b0: copies a BSTArray of 0x28-byte elements into a BSScrapArray.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Elem {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};

struct SrcArr {
    Elem* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};

struct ScrapArr {
    void* allocator;
    Elem* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};

struct Functor {
    void* vtbl;
    void* alloc;
    ~Functor() {}
};
}  // namespace

extern "C" void* vtbl_1417efb40[];
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" unsigned int BSScrapArray_BSPlatform_ContentId_Add(void* self, void* src);  // 1405ad990
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" bool sub_1405ac3b0(SrcArr* src /* src: GUESS (medium) */, ScrapArr* dst /* src: GUESS (medium) */) {
    uint32_t* dstSizePtr = &dst->size;  // src: GUESS (medium)
    uint32_t req = src->size;  // src: GUESS (medium)
    if (*dstSizePtr >= req) {
        uint32_t idx = 0;  // src: GUESS (medium)
        if (req != 0) {
            Elem* cur = src->data;  // src: GUESS (medium)
            Elem* end = cur + req;  // src: GUESS (medium)
            if (cur != end) {
                for (; cur != end; ++cur) {
                    Elem* d = &dst->data[idx++];  // src: GUESS (medium)
                    d->a = cur->a;
                    d->b = cur->b;
                    BSString_Set_0d710(&d->s1, cur->s1.data ? cur->s1.data : str_Empty_19, 0);
                    BSString_Set_0d710(&d->s2, cur->s2.data ? cur->s2.data : str_Empty_19, 0);
                }
                req = src->size;
            }
        }
        if (req == 0) {
            Elem* p = dst->data;  // src: GUESS (low)
            if (p) {
                uint32_t curSize = *dstSizePtr;  // src: GUESS (medium)
                if (curSize) {
                    size_t cnt = curSize;  // src: GUESS (low)
                    do {
                        BSPlatform_ContentId_dtor(p);
                        ++p;
                    } while (--cnt);
                }
            }
            *dstSizePtr = req;
            return true;
        }
        uint32_t curSize = *dstSizePtr;  // src: GUESS (medium)
        if (req != curSize) {
            uint32_t cap = dst->cap;  // src: GUESS (medium)
            if (req > cap) {
                bool ok;  // src: GUESS (medium)
                if (cap == 0) {
                    ok = BSScrapArrayAllocator_Allocate(dst, req, 0x28);
                } else {
                    // grows the array (BSScrapArray::Grow)
                    ok = BSScrapArrayAllocator_Reallocate(dst, req, curSize, 0, 0, 0x28);
                }
                if (!ok)
                    return true;
                uint32_t oldSz = *dstSizePtr;  // src: GUESS (medium)
                uint32_t diff = req - oldSz;  // src: GUESS (medium)
                Elem* p = dst->data + oldSz;  // src: GUESS (low)
                if (diff != 0) {
                    uint64_t cnt = diff;  // src: GUESS (low)
                    do {
                        BSPlatform_ContentId_ctor_5ac80(p);
                        ++p;
                    } while (--cnt);
                }
                *dstSizePtr = req;
                return true;
            }
            if (req < curSize) {
                uint32_t diff = curSize - req;  // src: GUESS (medium)
                Elem* p = dst->data + req;  // src: GUESS (low)
                if (diff != 0) {
                    uint64_t cnt = diff;  // src: GUESS (low)
                    do {
                        BSPlatform_ContentId_dtor(p);
                        ++p;
                    } while (--cnt);
                }
                *dstSizePtr = req;
                return true;
            } else {
                uint32_t diff = req - curSize;  // src: GUESS (medium)
                Elem* p = dst->data + curSize;  // src: GUESS (low)
                if (diff != 0) {
                    uint64_t cnt = diff;  // src: GUESS (low)
                    do {
                        BSPlatform_ContentId_ctor_5ac80(p);
                        ++p;
                    } while (--cnt);
                }
            }
        }
        *dstSizePtr = req;
        return true;
    }

    uint32_t cap = dst->cap;  // src: GUESS (medium)
    if (cap < req) {
        Functor func;  // src: GUESS (medium)
        func.vtbl = vtbl_1417efb40;
        func.alloc = dst;
        if (!BSTArrayBase_SetAllocSize(dstSizePtr, &func, cap, req, 0x28))
            return false;
    }

    uint32_t origSize = *dstSizePtr;  // src: GUESS (medium)
    uint32_t idx = 0;  // src: GUESS (medium)
    uint32_t count = src->size;  // src: GUESS (medium)
    if (count != 0) {
        Elem* cur = src->data;  // src: GUESS (medium)
        Elem* end = cur + count;  // src: GUESS (medium)
        for (; cur != end; ++cur) {
            if (idx < origSize) {
                Elem* d = &dst->data[idx++];  // src: GUESS (medium)
                BSPlatform_ContentId_assign(d, cur);
            } else {
                BSScrapArray_BSPlatform_ContentId_Add(dst, cur);
            }
        }
    }
    return true;
}
