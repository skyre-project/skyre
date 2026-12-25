// name: BSTArray<BSString>::operator=  // src: GUESS (confidence: medium) (source comment describes copy-assign; uses BSScrapArray allocator vtable DAT_1417efb40; BSString::Set callee)
// sub_14010e100 -- BSTArray<BSString>::operator=(const BSTArray<BSString>&) (copy-assign).
// Array layout: { BSString* data; u32 capacity; u32 pad; u32 size; }; elements are 16-byte
// BSString { char* data; u16 length; u16 capacity; }.
//   * dst smaller than src: grow capacity through the allocator functor, then assign the
//     already-constructed prefix with BSString::Set(c_str, 0) and push_back the rest.
//   * otherwise: assign the first src.size elements, then resize dst to src.size
//     (reserve + default-construct on growth, destroy the tail on shrink); an empty src
//     frees every element's buffer.
// Returns true on success.

#include "mem_init_alloc_free_fld.h"

struct BSStr {
    char*          data;
    unsigned short length;
    unsigned short capacity;
    unsigned       pad;
};

struct BSArr {          // src: plain array
    BSStr*   data;
    unsigned capacity;
    unsigned pad;
    unsigned size;
};

struct BSArrOwner {     // dst: array embedded 8 bytes into a larger object
    void*    lead;
    BSStr*   data;
    unsigned capacity;
    unsigned pad;
    unsigned size;
};

extern "C" char vtbl_1417efb40[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> (this element type)

namespace {
struct AllocFunctor {
    const void* vtbl;
    BSArrOwner* arr;
    explicit AllocFunctor(BSArrOwner* a) : vtbl(vtbl_1417efb40), arr(a) {}
};
}  // namespace

extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, AllocFunctor*, unsigned cap, unsigned want, unsigned elemSize);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(BSArrOwner*, unsigned want, unsigned elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(BSArrOwner*, unsigned want, unsigned oldSize, int, int, unsigned elemSize);  // 140ce10a0
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set
extern "C" void BSStringArray_Append_0dfb0(BSArrOwner*, BSStr*);  // 14010dfb0: push_back(const BSString&)
extern "C" void ReleaseTableEntryRange(BSArrOwner*, unsigned first, unsigned count);  // 14010f850: destroy range
extern "C" void sub_14010fe20(BSArrOwner*, unsigned first, unsigned count);   // construct range

static inline const char* cstr(const BSStr* s) { return s->data ? s->data : ""; }

extern "C" bool sub_14010e100(BSArr* src, BSArrOwner* dst)
{
    try {
        unsigned* pSize = &dst->size;
        unsigned n = src->size;

        if (*pSize >= n) {
            unsigned i = 0;
            if (n != 0) {
                BSStr* p = src->data;
                BSStr* end = p + n;
                if (p != end) {
                    do {
                        unsigned idx = i++;
                        BSString_Set_0d710(&dst->data[idx], cstr(p), 0);
                        ++p;
                    } while (p != end);
                    n = src->size;
                }
                if (n != 0) {
                    unsigned have = *pSize;
                    if (n != have) {
                        if (dst->capacity < n) {
                            bool ok;
                            if (dst->capacity == 0)
                                ok = BSScrapArrayAllocator_Allocate(dst, n, 0x10);
                            else
                                ok = BSScrapArrayAllocator_Reallocate(dst, n, have, 0, 0, 0x10);
                            if (!ok) return true;
                            have = *pSize;
                        } else if (n < have) {
                            ReleaseTableEntryRange(dst, n, have - n);
                            *pSize = n;
                            return true;
                        }
                        sub_14010fe20(dst, have, n - have);
                    }
                    *pSize = n;
                    return true;
                }
            }
        } else {
            if (dst->capacity < n) {
                AllocFunctor f(dst);
                if (!BSTArrayBase_SetAllocSize(pSize, &f, dst->capacity, n, 0x10))
                    return false;
            }
            unsigned have = *pSize;
            unsigned i = 0;
            if (src->size == 0) return true;
            BSStr* p = src->data;
            BSStr* end = p + src->size;
            for (; p != end; ++p) {
                if (i < have) {
                    unsigned idx = i++;
                    BSString_Set_0d710(&dst->data[idx], cstr(p), 0);
                } else {
                    BSStringArray_Append_0dfb0(dst, p);
                }
            }
            return true;
        }
        // source is empty: release every element's buffer
        BSStr* e = dst->data;
        if (e != 0 && *pSize != 0) {
            unsigned long long c = *pSize;
            do {
                char* d = e->data;
                if (d != 0) {
                    MMFree(d);
                    e->data = 0;
                }
                ++e;
                --c;
            } while (c != 0);
            *pSize = n;
            return true;
        }
        *pSize = n;
        return true;
    } catch (...) {
        throw;
    }
}
