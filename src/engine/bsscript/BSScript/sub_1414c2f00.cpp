// name: BSTArray<BSScript::Variable,BSTArrayHeapAllocator>::CopyTo<BSScript::Variable,BSScrapArrayAllocator>  // src: FO4_PDB (BSTArray<BSScript::Variable,BSTArrayHeapAllocator>::CopyTo<BSScript::Variable,BSScrapArrayAllocator>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.22; callees same 2, other 1)
// sub_1414c2f00: copy-assign a1's 16-byte elements into a2, growing a2 via the scrap-array allocator when needed.
#include "global_names.h"  // global names

namespace {
// Struct_1414c2f00_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1414c2f00_data_el {
    unsigned char unk00[0x10];  // 00
};
}

// Opaque_1414c2f00_dstElem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c2f00_dstElem;

namespace {
// Struct_1414c2f00_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2f00_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414c2f00_elem) == 0x10, "Struct_1414c2f00_elem layout");
}
struct IAllocatorFunctor;
struct Src {
    unsigned long long* data;
    unsigned long long pad;
    unsigned count;
};
// BSScrapArray: ScrapHeap +0, data +8, capacity +0x10 (`count`), size +0x18 (`cap`; retail cmp [rdx+0x18] and
// lea rcx, [rsi+0x18] for 0c10/0a20 -- it was at +0x14)
struct Dst {
    void* pad0;
    unsigned long long* data;
    unsigned count;
    unsigned pad14;
    unsigned cap;
    unsigned pad1c;
};
static_assert(sizeof(Dst) == 0x20, "BSScrapArray");
struct Arr {
    void* pad0;
    unsigned long long* data;
    unsigned count;
    unsigned cap;
};
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocGuard {
    void** vt;
    Dst* owner;
    AllocGuard(void** v, Dst* o) : vt(v), owner(o) {}
    ~AllocGuard() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_1414c2f00(Src* src /* src: GUESS (medium) */, Dst* dstArr /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (dstArr->cap >= srcCount) {
        unsigned i = 0;  // src: GUESS (medium)
        if (srcCount) {
            unsigned long long* srcElem = src->data;  // src: GUESS (medium)
            unsigned long long* srcEnd = src->data + 2 * srcCount;  // src: GUESS (medium)
            if (src->data != srcEnd) {
                do {
                    Opaque_1414c2f00_dstElem* dstElem = (Opaque_1414c2f00_dstElem*)&((Struct_1414c2f00_data_el*)dstArr->data)[i++];  // src: GUESS (medium)
                    BSScript_Variable_Assign(dstElem, srcElem);
                    srcElem += 2;
                } while (srcElem != srcEnd);
                srcCount = src->count;
            }
        }
        BSTArray_T_SetSize(dstArr, srcCount);
        return 1;
    }
    unsigned dstCount = dstArr->count;  // src: GUESS (medium)
    char ret;  // src: GUESS (medium)
    if (dstCount >= srcCount) {
        goto copy;
    }
    {
        void** allocArgs[2];  // src: GUESS (medium)
        allocArgs[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs[1] = (void**)dstArr;
        ret = BSTArrayBase_SetAllocSize(&dstArr->cap, allocArgs, dstCount, srcCount, 0x10);
        if (ret == 0) return ret;
    }
copy: {
    unsigned cap = dstArr->cap;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned srcCnt = src->count;  // src: GUESS (medium)
    if (!srcCnt) return 1;
    unsigned long long* srcCur = src->data;  // src: GUESS (medium)
    unsigned long long* srcLast = src->data + 2 * srcCnt;  // src: GUESS (medium)
    if (srcCur == srcLast) return 1;
    AllocGuard guard((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dstArr);  // src: GUESS (medium)
    for (;;) {
        Struct_1414c2f00_elem* elem;  // src: GUESS (medium)
        if (idx >= cap) {
            void** allocArgs[2];  // src: GUESS (medium)
            allocArgs[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocArgs[1] = (void**)dstArr;
            unsigned newIdx = BSTArrayBase_AddUninitialized(&dstArr->cap, allocArgs, dstArr->count, 0x10);  // src: GUESS (medium)
            guard.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (newIdx != 0xFFFFFFFF) {
                elem = (Struct_1414c2f00_elem*)&((Struct_1414c2f00_data_el*)dstArr->data)[newIdx];
                elem->unk00 = 0;
                elem->unk08 = 0;
                BSScript_Variable_Assign(elem, srcCur);
                srcCur += 2;
                if (srcCur == srcLast) return 1;
                continue;
            }
        } else {
            elem = (Struct_1414c2f00_elem*)&((unsigned long long(*)[2])dstArr->data)[idx++];
            BSScript_Variable_Assign(elem, srcCur);
        }
        srcCur += 2;
        if (srcCur == srcLast) return 1;
    }
}
}
