// name: AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>::GetPathToNode<BSScrapArrayAllocator>  // src: FO4_PDB (??$GetPathToNode@VBSScrapArrayAllocator@@@?$AStarSearch@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@$0M@@@QEAAXPEBV?$AStarNode@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@AEAV?$BSTArray@UBSPathSmootherPOVNode@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@UBSPathSmootherPOVLink@@VBSScrapArrayAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 26.0, 19.3 above the next one)
// Scrap-array grow, insert and reverse-swap routine (sub_14123d430).
#include "types/Struct_14123d430.h"
#include "types/BSPathSmootherPOVSearch.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14123d430_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123d430_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14123d430_unk08_el) == 0x10, "Struct_14123d430_unk08_el layout");
}

namespace {
// Struct_14123d430_unk08_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123d430_unk08_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_14123d430_unk08_el_2) == 0x60, "Struct_14123d430_unk08_el_2 layout");
}

namespace {
// Struct_14123d430_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d430_cur {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x68];          // 18  src: SHAPE (embedded object: address only)
    unsigned char parent[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14123d430_cur) == 0x88, "Struct_14123d430_cur layout");
}

namespace {
// Struct_14123d430_bufA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123d430_bufA {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capA;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123d430_bufA) == 0x20, "Struct_14123d430_bufA layout");
}

namespace {
// Struct_14123d430_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123d430_dst {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14123d430_dst) == 0x10, "Struct_14123d430_dst layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" void BSScrapArray_Push_3e230(void* a, void* b);  // 14123e230
extern "C" void sub_14123cf20(Struct_14123d430* arr, unsigned idx, unsigned n, void* src);
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14123d430(BSPathSmootherPOVSearch* self /* src: GUESS (low) unused */, char* entry /* src: GUESS (medium) list head */, Struct_14123d430_bufA* bufA /* src: GUESS (medium) first array */, Struct_14123d430* bufB /* src: GUESS (medium) second array */) {
    (void)((void*)self);
    if (!entry)
        return;

    void* allocArgs[4];  // src: GUESS (medium) allocator functor args
    char scratch[0x60];  // src: GUESS (medium) temp element buffer
    // splitlocal_fix: retail stack record rsp+0x30..0x40 {Src +0x0, arrayHolder +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_Src[0x0 + 0x10];
    using slf_Src_t0 = void**;
    slf_Src_t0& Src = *reinterpret_cast<slf_Src_t0*>(slf_Src + 0x0 + 0x0);
    static_assert(sizeof(slf_Src_t0) <= 0x8, "splitlocal_fix: Src overruns its retail slot");
    using slf_Src_t1 = void*;
    slf_Src_t1& arrayHolder = *reinterpret_cast<slf_Src_t1*>(slf_Src + 0x0 + 0x8);
    static_assert(sizeof(slf_Src_t1) <= 0x8, "splitlocal_fix: arrayHolder overruns its retail slot");
    Struct_14123d430_cur* cur = (Struct_14123d430_cur*)entry;  // src: GUESS (medium) walking node pointer
    unsigned idxB = 0;  // src: GUESS (medium) index into bufB

    allocArgs[2] = (void*)(intptr_t)-2;

    if (bufA->entries)
        bufA->count = 0;
    if (bufB->segments)
        bufB->segmentCount = 0;

    {
        unsigned countA = bufA->count;  // src: GUESS (medium) element count
        unsigned capA = bufA->capA;  // src: GUESS (medium) capacity
        unsigned needA = countA + 0x20;  // src: GUESS (medium) required capacity
        if (needA > capA) {
            Src = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            arrayHolder = bufA;
            BSTArrayBase_SetAllocSize(&bufA->count, &Src, capA, needA, 0x10);
        }
    }
    {
        unsigned capB = bufB->unk10;  // src: GUESS (medium) capacity
        unsigned needB = bufB->segmentCount + 0x20;  // src: GUESS (medium) required capacity
        if (needB > capB) {
            Src = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            arrayHolder = bufB;
            BSTArrayBase_SetAllocSize(&bufB->segmentCount, &Src, capB, needB, 0x60);
        }
    }

    unsigned long long* linkPtr = (unsigned long long*)&cur->parent;  // src: GUESS (medium) next-link slot
    if (*linkPtr) {
        do {
            allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocArgs[1] = bufA;
            unsigned slotA = BSTArrayBase_AddUninitialized(&bufA->count, (IAllocatorFunctor*)allocArgs, bufA->capA, 0x10);  // src: GUESS (medium) slot index
            allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (slotA != 0xFFFFFFFFu) {
                Struct_14123d430_dst* dst = &((Struct_14123d430_dst*)bufA->entries)[slotA];  // src: GUESS (medium) destination element
                dst->unk00 = cur->unk08;
                dst->unk08 = cur->unk10;
            }
            Src = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            arrayHolder = bufB;
            unsigned slotB = BSTArrayBase_AddUninitialized(&bufB->segmentCount, (IAllocatorFunctor*)&Src, bufB->unk10, 0x60);  // src: GUESS (medium) slot index
            Src = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (slotB != 0xFFFFFFFFu)
                sub_14123cf20(bufB, slotB, 1, &cur->unk18);
            cur = (Struct_14123d430_cur*)*linkPtr;
            linkPtr = (unsigned long long*)(*linkPtr + 0x80);
        } while (*linkPtr);
        idxB = 0;
    }

    BSScrapArray_Push_3e230(bufA, &cur->unk08);

    {
        unsigned sizeA = bufA->count;  // src: GUESS (medium) element count
        if (sizeA > 1) {
            unsigned lo = 0;  // src: GUESS (medium) low swap index
            unsigned hi = sizeA - 1;  // src: GUESS (medium) high swap index
            if (hi) {
                do {
                    MemSwapViaTemp(((Struct_14123d430_unk08_el*)bufA->entries)[lo].unk00,
                                   ((Struct_14123d430_unk08_el*)bufA->entries)[hi].unk00,
                                   &Src, 0x10);
                    lo++;
                    hi--;
                } while (lo < hi);
            }
        }
    }

    {
        unsigned sizeB = bufB->segmentCount;  // src: GUESS (medium) element count
        if (sizeB > 1) {
            unsigned hiB = sizeB - 1;  // src: GUESS (medium) high swap index
            if (hiB) {
                do {
                    MemSwapViaTemp(((Struct_14123d430_unk08_el_2*)bufB->segments)[idxB].unk00,
                                   ((Struct_14123d430_unk08_el_2*)bufB->segments)[hiB].unk00,
                                   scratch, 0x60);
                    idxB = idxB + 1;
                    hiB = hiB - 1;
                } while (idxB < hiB);
            }
        }
    }
    (void)arrayHolder;
}
