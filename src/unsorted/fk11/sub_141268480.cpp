// name: std::_Sort_unchecked  // src: GUESS (confidence: high) (introsort loop with heapsort fallback on ideal depth, partition via sub_141266df0, final insertion s)
// sub_141268480: std::_Sort_unchecked over 16-byte shared_ptr elements (introsort)
#include <stddef.h>
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141268480_pRep: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141268480_pRep {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141268480_pRep) == 0x10, "Struct_141268480_pRep layout");
}

namespace {
struct RefCount {
    void (**vtbl)(RefCount*);
    volatile long uses;
    volatile long weaks;
};

struct Elem {
    __int64 ptr;
    RefCount* rep;
};

struct Pair {
    Elem* first;
    Elem* second;
};
}  // namespace

extern "C" void* InsertionSortSharedPtrRange(void* first, void* last, unsigned char pred);  // 141265e50
extern "C" Pair* std_Partition_by_median_guess_unchecked_66df0(Pair* out, Elem* first, Elem* last, unsigned char pred);  // 141266df0
extern "C" long long std_Adjust_heap_std_shared_ptr_679c0(void* first, long long hole, long long bottom, void* val, char pred);  // 1412679c0

extern "C" void sub_141268480(Elem* first, Elem* last, __int64 ideal, unsigned char pred) {
    ptrdiff_t count;
    while ((count = last - first) > 0x20) {
        if (ideal <= 0) {
            __int64 bottom = last - first;
            __int64 hole = bottom >> 1;
            if (hole > 0) {
                Elem* p = first + hole;
                do {
                    --p;
                    Elem val;
                    val.ptr = p->ptr;
                    --hole;
                    val.rep = p->rep;
                    p->ptr = 0;
                    p->rep = nullptr;
                    std_Adjust_heap_std_shared_ptr_679c0(first, hole, bottom, &val, pred);
                    if (val.rep) {
                        if (_InterlockedExchangeAdd(&val.rep->uses, -1) == 1) {
                            RefCount* r = val.rep;
                            r->vtbl[0](r);
                            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                                ((void (*)(void*))(*(const NiRefObject_vtbl**)val.rep)->DeleteThis)(val.rep);
                            }
                        }
                    }
                } while (hole > 0);
            }
            if (bottom >= 2) {
                RefCount** pRep = &last[-1].rep;
                do {
                    if (bottom >= 2) {
                        Elem val;
                        val.ptr = (__int64)pRep[-1];
                        pRep[-1] = nullptr;
                        val.rep = *pRep;
                        *pRep = nullptr;
                        RefCount* firstRep = first->rep;
                        first->rep = nullptr;
                        __int64 firstPtr = first->ptr;
                        first->ptr = 0;
                        pRep[-1] = (RefCount*)firstPtr;
                        RefCount* oldRep = *pRep;
                        *pRep = firstRep;
                        if (oldRep) {
                            if (_InterlockedExchangeAdd(&oldRep->uses, -1) == 1) {
                                oldRep->vtbl[0](oldRep);
                                if (_InterlockedExchangeAdd(&oldRep->weaks, -1) == 1) {
                                    oldRep->vtbl[1](oldRep);
                                }
                            }
                        }
                        std_Adjust_heap_std_shared_ptr_679c0(first, 0, ((char*)pRep - 8 - (char*)first) >> 4, &val, pred);
                        if (val.rep) {
                            if (_InterlockedExchangeAdd(&val.rep->uses, -1) == 1) {
                                RefCount* r = val.rep;
                                r->vtbl[0](r);
                                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                                    ((void (*)(void*))(*(const NiRefObject_vtbl**)val.rep)->DeleteThis)(val.rep);
                                }
                            }
                        }
                    }
                    pRep -= 2;
                    bottom = ((char*)((Struct_141268480_pRep*)pRep)->unk08 - (char*)first) >> 4;
                } while (bottom >= 2);
            }
            return;
        }
        Pair mid;
        std_Partition_by_median_guess_unchecked_66df0(&mid, first, last, pred);
        ideal = (ideal >> 2) + (ideal >> 1);
        if ((__int64)(((char*)mid.first - (char*)first) & ~0xFLL) < (__int64)(((char*)last - (char*)mid.second) & ~0xFLL)) {
            sub_141268480(first, mid.first, ideal, pred);
            first = mid.second;
        } else {
            sub_141268480(mid.second, last, ideal, pred);
            last = mid.first;
        }
    }
    if (count >= 2) {
        InsertionSortSharedPtrRange(first, last, pred);
    }
}
