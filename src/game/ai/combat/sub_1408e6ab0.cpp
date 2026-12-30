// name: CopyRecordArray  // src: GUESS (confidence: medium) (copies 0x40-byte records via Rec::operator=, grows dst via allocator, returns bool)
// sub_1408e6ab0: merge 0x40-byte array records from a1 into a2, growing a2 via allocator when needed.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408e6ab0_srcRec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408e6ab0_srcRec {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408e6ab0_srcRec) == 0x40, "Struct_1408e6ab0_srcRec layout");
}

namespace {
// Struct_1408e6ab0_dstRec2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e6ab0_dstRec2 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408e6ab0_dstRec2) == 0x40, "Struct_1408e6ab0_dstRec2 layout");
}

namespace {
// Struct_1408e6ab0_src_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408e6ab0_src::unk00; class not known)
struct Struct_1408e6ab0_src_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e6ab0_src_unk00) == 0x40, "Struct_1408e6ab0_src_unk00 layout");
}

namespace {
// Struct_1408e6ab0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e6ab0_src {
    Struct_1408e6ab0_src_unk00* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408e6ab0_src) == 0x18, "Struct_1408e6ab0_src layout");
}
struct IAllocatorFunctor;
struct Rec;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* src);  // 1411b6600
extern "C" bool BSTArray_SetSize_e8a90(void* a, unsigned int n);  // 1408e8a90
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {
    void* vt;
    void* owner;
};
}

extern "C" char sub_1408e6ab0(Struct_1408e6ab0_src* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned count = src->count;  // src: GUESS (medium)
    if (dst->size >= count) {
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            Struct_1408e6ab0_srcRec* srcRec = (Struct_1408e6ab0_srcRec*)src->entries;  // src: GUESS (medium)
            char* srcEnd = (char*)src->entries + ((unsigned long long)count << 6);  // src: GUESS (medium)
            if ((char*)src->entries != srcEnd) {
                do {
                    Struct_1408e6ab0_dstRec2* dstRec = (Struct_1408e6ab0_dstRec2*)(*(char**)dst + ((unsigned long long)i++ << 6));  // src: GUESS (medium)
                    BSPathingLocation_assign(dstRec, srcRec);
                    dstRec->unk30 = srcRec->unk30;
                    dstRec->unk38 = srcRec->unk38;
                    ++srcRec;
                } while ((char*)srcRec != srcEnd);
                count = src->count;
            }
        }
        BSTArray_SetSize_e8a90(dst, count);
        return 1;
    }
    unsigned cap = dst->capacity;  // src: GUESS (medium)
    if (cap < count) {
        Fn grow = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)dst)};  // src: GUESS (medium)
        unsigned char growOk = BSTArrayBase_SetAllocSize(&dst->size, &grow, cap, count, 0x40);  // src: GUESS (medium)
        if (!growOk)
            return growOk;
    }
    unsigned dstSize = dst->size;  // src: GUESS (medium)
    unsigned j = 0;  // src: GUESS (medium)
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (!srcCount)
        return 1;
    char* srcEnd2 = (char*)src->entries + ((unsigned long long)srcCount << 6);  // src: GUESS (medium)
    if ((char*)src->entries == srcEnd2)
        return 1;
    char* srcFields = (char*)&src->entries->unk38;  // src: GUESS (medium)
    for (;;) {
        Struct_1408e6ab0_dstRec2* dstRec2;  // src: GUESS (medium)
        if (j < dstSize) {
            dstRec2 = (Struct_1408e6ab0_dstRec2*)(*(char**)dst + ((unsigned long long)j++ << 6));
            BSPathingLocation_assign(dstRec2, srcFields - 0x38);
        } else {
            Fn grow2 = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)dst)};  // src: GUESS (medium)
            unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &grow2, dst->capacity, 0x40);  // src: GUESS (medium)
            grow2.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx == 0xFFFFFFFFu)
                goto next;
            dstRec2 = (Struct_1408e6ab0_dstRec2*)(*(char**)dst + ((unsigned long long)idx << 6));
            BSPathingLocation_ctor_b6600(dstRec2, srcFields - 0x38);
        }
        dstRec2->unk30 = *(unsigned*)(srcFields - 8);
        dstRec2->unk38 = *(unsigned*)srcFields;
    next:
        srcFields += 0x40;
        if (srcFields - 0x38 == srcEnd2)
            return 1;
    }
}
