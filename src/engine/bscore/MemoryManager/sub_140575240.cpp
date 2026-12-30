// name: BSTArray<ContentReference>::Assign  // src: GUESS (confidence: medium) (copies an array of 0x40-byte records with ContentReference::operator=, destroying or adding elements as needed; the login menu uses it)
// sub_140575240: BSTArray<Elem64> copy-assign (srcArr = source, dstArr = destination); returns 1 on success.
// Elements are 0x40 bytes: three destructible members at +0x08/+0x18/+0x28 and a heap pointer at +0x38.
#include "types/Struct_140575240.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140575240_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140575240_e_2 {
    unsigned char _pad_0[0x40];
    unsigned char nextElement[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140575240_e_2) == 0x48, "Struct_140575240_e_2 layout");
}

namespace {
// Struct_140575240_dstArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140575240_dstArr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140575240_dstArr) == 0x14, "Struct_140575240_dstArr layout");
}

namespace {
// Struct_140575240_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140575240_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140575240_unk00) == 0x30, "Struct_140575240_unk00 layout");
}

namespace {
// Struct_140575240_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140575240_e {
    unsigned char _pad_0[0x10];
    void* blk;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140575240_e) == 0x18, "Struct_140575240_e layout");
}

// Opaque_140575240_blk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140575240_blk;

namespace {
// Struct_140575240_srcArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140575240_srcArr {
    void* documents;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140575240_srcArr) == 0x18, "Struct_140575240_srcArr layout");
}
extern "C" void* sub_14125c530(void* dst, const void* src);  // element copy-construct (into live slot)
extern "C" void* BSPlatform_LegalDocument_ctor(void* e);  // 14125c280: element default-construct
extern "C" void* BSPlatform_BSLegalDocument_ctor(void* dst, const void* src);  // 14125c3c0: element copy-construct (new slot)
extern "C" void FreeBlockAndNull(void* member);  // 14010d6a0: member destructor
extern "C" void sub_140575f40(void* arr, unsigned int from, unsigned int count);  // destroy range
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int elemSz);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* alloc, unsigned int cap, unsigned int req, int elemSz);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSz);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ArrFunctor {
    void* vt;
    void* arr;
};
}

extern "C" char sub_140575240(Struct_140575240_srcArr* srcArr /* src: GUESS (high) */, Struct_140575240* dstArr /* src: GUESS (high) */) {
    unsigned* dstCount = &((Struct_140575240_dstArr*)dstArr)->count;  // src: GUESS (medium)
    unsigned srcCount = srcArr->count;  // src: GUESS (medium)

    if (*dstCount >= srcCount) {
        unsigned copied = 0;  // src: GUESS (medium)
        if (srcCount) {
            char* src = (char*)srcArr->documents;
            char* end = src + ((unsigned long long)srcCount << 6);
            if (src != end) {
                do {
                    sub_14125c530((char*)dstArr->records + ((unsigned long long)copied++ << 6), src);
                    src += 0x40;
                } while (src != end);
                srcCount = srcArr->count;
            }
            if (srcCount) {
                unsigned long long cur = *dstCount;
                if (srcCount != (unsigned)cur) {
                    unsigned cap = dstArr->capacity;
                    if (srcCount <= cap) {
                        if (srcCount < (unsigned)cur) {
                            sub_140575f40(dstArr, srcCount, (unsigned)cur - srcCount);
                            *dstCount = srcCount;
                            return 1;
                        }
                        char* p = (char*)dstArr->records + (cur << 6);
                        unsigned long long n = srcCount - (unsigned)cur;
                        do {
                            BSPlatform_LegalDocument_ctor(p);
                            p += 0x40;
                        } while (--n);
                    } else {
                        char ok = cap ? BSTArrayHeapAllocator_Reallocate(dstArr, srcCount, cur, 0, 0, 0x40)
                                      : BSTArrayHeapAllocator_Allocate(dstArr, srcCount, 0x40);
                        if (!ok)
                            return 1;
                        unsigned long long old = *dstCount;
                        unsigned n = srcCount - (unsigned)old;
                        char* p = (char*)dstArr->records + (old << 6);
                        if (n) {
                            u64 cnt = n;
                            do {
                                BSPlatform_LegalDocument_ctor(p);
                                p += 0x40;
                            } while (--cnt);
                            *dstCount = srcCount;
                            return 1;
                        }
                    }
                }
                *dstCount = srcCount;
                return 1;
            }
        }
        // source is empty: destroy every element of the destination
        if (dstArr->records && *dstCount) {
            Struct_140575240_e* e = (Struct_140575240_e*)((Struct_140575240_unk00*)dstArr->records)->unk28;
            unsigned long long n = *dstCount;
            do {
                Opaque_140575240_blk* blk = (Opaque_140575240_blk*)e->blk;
                if (blk) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(blk, false);
                }
                FreeBlockAndNull(e);
                FreeBlockAndNull((char*)e - 0x10);
                FreeBlockAndNull((char*)e - 0x20);
                e = (Struct_140575240_e*)((Struct_140575240_e_2*)e)->nextElement;
            } while (--n);
            *dstCount = srcCount;
            return 1;
        }
        *dstCount = srcCount;
        return 1;
    }

    ArrFunctor f;
    char result = 0;
    unsigned cap = dstArr->capacity;
    if (cap >= srcCount || (f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, f.arr = dstArr,
                            result = BSTArrayBase_SetAllocSize(dstCount, &f, cap, srcCount, 0x40), result != 0)) {
        unsigned have = *dstCount;
        unsigned i = 0;
        unsigned n = srcArr->count;
        if (n) {
            char* src = (char*)srcArr->documents;
            char* end = src + ((unsigned long long)n << 6);
            if (src != end) {
                do {
                    if (i >= have) {
                        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        f.arr = dstArr;
                        unsigned idx = BSTArrayBase_AddUninitialized(dstCount, &f, dstArr->capacity, 0x40);
                        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (idx != 0xFFFFFFFFu)
                            BSPlatform_BSLegalDocument_ctor((char*)dstArr->records + ((unsigned long long)idx << 6), src);
                    } else {
                        sub_14125c530((char*)dstArr->records + ((unsigned long long)i++ << 6), src);
                    }
                    src += 0x40;
                } while (src != end);
            }
        }
        return 1;
    }
    return result;
}
