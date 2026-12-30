// name: BSTArray<OptWarpToMessage,BSTArrayHeapAllocator>::CopyTo<OptWarpToMessage,BSScrapArrayAllocator>  // src: FO4_PDB (BSTArray<OptWarpToMessage,BSTArrayHeapAllocator>::CopyTo<OptWarpToMessage,BSScrapArrayAllocator>, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.55; callees same 3, other 4)
// sub_1407992d0: copy-assign the 0x40-byte element array srcArr (data +0, size +0x10) into the scrap array dstArr
// (data +8, capacity +0x10, size +0x18): assign over existing elements, construct the rest, destroy the surplus.
// Returns 0 only when growing the scrap storage fails.
#include "types/_nested.h"
#include "types/Struct_1407992d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407992d0_src_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407992d0_src_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1411f6c20_unk08_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411f6c20_unk08_el_2 {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1407992d0_assignElem_src: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1407992d0_assignElem_src {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_1407992d0_assignElem_src) == 0x40, "Struct_1407992d0_assignElem_src layout");
}

namespace {
// Struct_1407992d0_dstArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407992d0_dstArr {
    unsigned char _pad_0[0x18];
    unsigned int locationCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407992d0_dstArr) == 0x1C, "Struct_1407992d0_dstArr layout");
}
struct ScrapArr;
struct Rec;
extern "C" unsigned int BSTArray_OptWarpToMessage_BSScrapArrayAllocator_Add(void* arr, void* src);  // 14079a7f0
extern "C" void BSTArray_ConstructDefaultItems_9aa40(void* self, unsigned int start, unsigned int n);  // 14079aa40
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
// BSScrapArray::Grow
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" char DAT_1417efb40[];

namespace {
inline void assignElem(char* dst, char* srcArg) {
    Struct_1407992d0_assignElem_src* src = (Struct_1407992d0_assignElem_src*)srcArg;
    BSPathingLocation_assign(dst, src);
    ((Struct_1407992d0_assignElem_src*)dst)->unk30 = src->unk30;
    ((Struct_1407992d0_assignElem_src*)dst)->unk34 = src->unk34;
    ((Struct_1407992d0_assignElem_src*)dst)->unk38 = src->unk38;
    ((Struct_1407992d0_assignElem_src*)dst)->unk3C = src->unk3C;
}
}

extern "C" unsigned char sub_1407992d0(clib::BSTArray<void>* srcArr /* src: GUESS (medium) */, Struct_1407992d0* dstArr /* src: GUESS (medium) */) {
    unsigned* sizep = &((Struct_1407992d0_dstArr*)dstArr)->locationCount;
    unsigned n = srcArr->size;

    if (*sizep >= n) {
        unsigned i = 0;
        if (n) {
            char* src = (char*)srcArr->data;
            char* end = (char*)&((Struct_1407992d0_src_el*)src)[(unsigned long long)n];
            if (src != end) {
                do {
                    char* dst = (char*)&((Struct_1411f6c20_unk08_el_2*)dstArr->locations)[(unsigned long long)i++];
                    assignElem(dst, src);
                    src += 0x40;
                } while (src != end);
                n = srcArr->size;
            }
        }
        if (n) {
            unsigned cur = *sizep;
            if (n != cur) {
                unsigned cap = dstArr->allocSize;
                if (n <= cap) {
                    if (n < cur) {
                        char* p = (char*)&((Struct_1411f6c20_unk08_el_2*)dstArr->locations)[(unsigned long long)n];
                        unsigned cnt = cur - n;
                        if (cnt) {
                            unsigned long long k = cnt;
                            do {
                                BSPathingLocation_dtor_b6ab0(p);
                                p += 0x40;
                                --k;
                            } while (k);
                        }
                        *sizep = n;
                        return 1;
                    }
                } else {
                    bool ok;
                    if (cap)
                        ok = BSScrapArrayAllocator_Reallocate(dstArr, n, cur, 0, 0, 0x40);
                    else
                        ok = BSScrapArrayAllocator_Allocate(dstArr, n, 0x40);
                    if (!ok)
                        return 1;
                    cur = *sizep;
                }
                BSTArray_ConstructDefaultItems_9aa40(dstArr, cur, n - cur);
            }
        } else {
            char* p = (char*)dstArr->locations;
            if (p && *sizep) {
                unsigned long long k = *sizep;
                do {
                    BSPathingLocation_dtor_b6ab0(p);
                    p += 0x40;
                    --k;
                } while (k);
            }
        }
        *sizep = n;
        return 1;
    }

    unsigned cap = dstArr->allocSize;
    if (cap < n) {
        void* functor[2];
        functor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor[1] = dstArr;
        unsigned char r = BSTArrayBase_SetAllocSize(sizep, functor, cap, n, 0x40);
        if (!r)
            return r;
    }
    unsigned oldSize = *sizep;
    unsigned i = 0;
    unsigned cnt = srcArr->size;
    if (cnt) {
        char* src = (char*)srcArr->data;
        char* end = (char*)&((Struct_1407992d0_src_el*)src)[(unsigned long long)cnt];
        if (src != end) {
            do {
                if (i >= oldSize) {
                    BSTArray_OptWarpToMessage_BSScrapArrayAllocator_Add(dstArr, src);
                } else {
                    char* dst = (char*)&((Struct_1411f6c20_unk08_el_2*)dstArr->locations)[(unsigned long long)i++];
                    assignElem(dst, src);
                }
                src += 0x40;
            } while (src != end);
        }
    }
    return 1;
}
