// name: BSTArray::CopyAssign  // src: GUESS (confidence: medium) (copies 0xA8-byte elements between arrays, grows dst via ReserveSlot, returns success bool)
// sub_1408223d0: copies 0xA8-byte elements from source BSTArray to destination BSTArray
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

extern "C" void CombatTarget_assign(void* dst, const void* src);  // 140822a00
extern "C" unsigned char ArrayResizeToCount(void* self, unsigned int want);  // 140823170
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {

struct ElemA8 {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint32_t pad0C;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t pad1C;
    uint64_t f20;
    uint32_t f28;
    uint32_t f2C;
    uint32_t f30;
    uint32_t pad34;
    uint64_t f38;
    uint32_t f40;
    uint32_t f44;
    uint32_t f48;
    uint32_t pad4C;
    uint64_t f50;
    uint32_t f58;
    uint32_t f5C;
    uint32_t f60;
    uint32_t pad64;
    uint64_t f68;
    uint32_t f70;
    uint32_t f74;
    uint32_t f78;
    uint32_t pad7C;
    uint64_t f80;
    float f88;
    float f8C;
    float f90;
    float f94;
    float f98;
    float f9C;
    uint32_t fA0;
    uint16_t fA4;
    uint16_t fA6;

    __forceinline void copyFrom(const ElemA8& s) {
        f00 = s.f00;
        f04 = s.f04;
        f08 = s.f08;
        f10 = s.f10;
        f14 = s.f14;
        f18 = s.f18;
        f20 = s.f20;
        f28 = s.f28;
        f2C = s.f2C;
        f30 = s.f30;
        f38 = s.f38;
        f40 = s.f40;
        f44 = s.f44;
        f48 = s.f48;
        f50 = s.f50;
        f58 = s.f58;
        f5C = s.f5C;
        f60 = s.f60;
        f68 = s.f68;
        f70 = s.f70;
        f74 = s.f74;
        f78 = s.f78;
        f80 = s.f80;
        f88 = s.f88;
        f8C = s.f8C;
        f90 = s.f90;
        f94 = s.f94;
        f98 = s.f98;
        f9C = s.f9C;
        fA0 = s.fA0;
        fA4 = s.fA4;
        fA6 = s.fA6;
    }
};

struct ArrayA8 {
    ElemA8* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct AllocFunctorScope {
    void** vftbl;
    void* array;

    __forceinline AllocFunctorScope(void* a) : vftbl(vtbl_1417e16e8), array(a) {}
    __forceinline ~AllocFunctorScope() { vftbl = vtbl_1417e1408; }
};

}  // namespace

extern "C" unsigned char sub_1408223d0(const ArrayA8* src /* src: GUESS (high) */, ArrayA8* dst /* src: GUESS (high) */) {
    uint32_t srcCount = src->size;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        // destination already large enough: overwrite in place, then sync size
        uint32_t dstIdx = 0;  // src: GUESS (medium)
        if (srcCount != 0) {
            const ElemA8* srcElem = src->data;  // src: GUESS (medium)
            const ElemA8* srcEnd = srcElem + srcCount;  // src: GUESS (medium)
            if (srcElem != srcEnd) {
                do {
                    ElemA8* dstElem = &dst->data[dstIdx++];  // src: GUESS (medium)
                    dstElem->copyFrom(*srcElem);
                    ++srcElem;
                } while (srcElem != srcEnd);
                srcCount = src->size;
            }
        }
        ArrayResizeToCount(dst, srcCount);
        return 1;
    }

    // destination too small: grow capacity first
    uint32_t dstCap = dst->cap;  // src: GUESS (medium)
    if (dstCap < srcCount) {
        AllocFunctorScope allocScope(dst);  // src: GUESS (medium)
        if (!BSTArrayBase_SetAllocSize(&dst->size, &allocScope.vftbl, dstCap, srcCount, 0xA8)) {
            return 0;
        }
    }

    uint32_t dstOldSize = dst->size;  // src: GUESS (medium)
    uint32_t dstIdx = 0;  // src: GUESS (medium)
    uint32_t srcTotal = src->size;  // src: GUESS (medium)
    if (srcTotal != 0) {
        const ElemA8* srcElem = src->data;  // src: GUESS (medium)
        const ElemA8* srcEnd = srcElem + srcTotal;  // src: GUESS (medium)
        if (srcElem != srcEnd) {
            do {
                if (dstIdx < dstOldSize) {
                    // slot already holds a live element: assign over it
                    CombatTarget_assign(&dst->data[dstIdx++], srcElem);
                } else {
                    // past old size: allocate a new slot and copy into it
                    unsigned appendIdx;  // src: GUESS (medium)
                    {
                        AllocFunctorScope allocScope(dst);  // src: GUESS (medium)
                        appendIdx = BSTArrayBase_AddUninitialized(&dst->size, &allocScope, dst->cap, 0xA8);
                    }
                    if (appendIdx != 0xFFFFFFFFu) {
                        dst->data[appendIdx].copyFrom(*srcElem);
                    }
                }
                ++srcElem;
            } while (srcElem != srcEnd);
        }
    }
    return 1;
}
