// name: BSTArray<BSPathingNode,BSTArrayHeapAllocator>::CopyTo<BSPathingNode,BSScrapArrayAllocator>  // src: FO4_PDB (BSTArray<BSPathingNode,BSTArrayHeapAllocator>::CopyTo<BSPathingNode,BSScrapArrayAllocator>, confidence: high; stands at the same place in 4 paired functions; 6 neighbours of the same source file paired; size 1.4; callees same 2, other 5)
// sub_1411f6c20: BSTArray<T, 0x30-byte element>::operator=(const BSTArray&) used by the pathing ray-cast code.
// a1 = source array {data +0, cap +8, size +0x10}; a2 = destination array {data +8, cap +0x10, size +0x18}
// (the destination is addressed through a leading pointer field, so its header is shifted by 8).
// Elements are copy-assigned over the live prefix, the tail is constructed / destroyed to the new size, and a
// larger source grows the destination through the scrap-array allocator functor first.
#include "types/Struct_1411f6c20.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411f6c20_srcIt_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411f6c20_srcIt_el {
    unsigned char location[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411f6c20_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f6c20_unk08_el {
    unsigned char location[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1411f6c20_unk08_el) == 0x30, "Struct_1411f6c20_unk08_el layout");
}

namespace {
// Struct_1411f6c20_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f6c20_dst {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6c20_dst) == 0x1C, "Struct_1411f6c20_dst layout");
}

// Opaque_1411f6c20_dstElem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f6c20_dstElem;

namespace {
// Struct_1411f6c20_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f6c20_src {
    void* locations;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int locationCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411f6c20_src) == 0x18, "Struct_1411f6c20_src layout");
}
extern "C" void BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0: T::operator=
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0: T::~T
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0: T::T()
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600: T::T(const T&)
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" char BSTArrayBase_SetAllocSize(unsigned* size, void* alloc, unsigned cap, unsigned newCap, unsigned elem);  // 140ce0c10
extern "C" char BSScrapArrayAllocator_Reallocate(void* arr, unsigned n, unsigned sz, unsigned a, unsigned b, unsigned elem);  // 140ce10a0
extern "C" char BSScrapArrayAllocator_Allocate(void* arr, unsigned n, unsigned elem);  // 140ce1010
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* data;
    ScrapFunctor(char* d) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), data(d) {}
    ~ScrapFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_1411f6c20(Struct_1411f6c20_src* src /* src: GUESS (high) */, Struct_1411f6c20* dst /* src: GUESS (high) */) {
    unsigned* dstSize = &((Struct_1411f6c20_dst*)dst)->count;  // src: GUESS (high)
    unsigned srcCount = src->locationCount;  // src: GUESS (high)
    if (*dstSize >= srcCount) {
        unsigned idx = 0;  // src: GUESS (low)
        if (srcCount) {
            char* srcIt = (char*)src->locations;  // src: GUESS (high)
            char* srcEnd = (char*)&((Struct_1411f6c20_srcIt_el*)srcIt)[srcCount];  // src: GUESS (high)
            if (srcIt != srcEnd) {
                do {
                    BSPathingLocation_assign(((Struct_1411f6c20_unk08_el*)dst->locations)[idx].location, srcIt);  // src: GUESS (low)
                    ++idx;
                    srcIt += 0x30;
                } while (srcIt != srcEnd);
                srcCount = src->locationCount;
            }
        }
        if (srcCount) {
            unsigned dstCount = *dstSize;  // src: GUESS (high)
            if (srcCount != dstCount) {
                unsigned dstCap = dst->locationCapacity;  // src: GUESS (high)
                if (srcCount <= dstCap) {
                    if (srcCount >= dstCount) {
                        char* elem = (char*)((Struct_1411f6c20_unk08_el*)dst->locations)[dstCount].location;  // src: GUESS (medium)
                        for (unsigned remaining = srcCount - dstCount; remaining; --remaining, elem += 0x30)
                            BSPathingLocation_ctor_b65c0(elem);
                    } else {
                        char* elem = (char*)((Struct_1411f6c20_unk08_el*)dst->locations)[srcCount].location;  // src: GUESS (medium)
                        for (unsigned remaining = dstCount - srcCount; remaining; --remaining, elem += 0x30)
                            BSPathingLocation_dtor_b6ab0(elem);
                    }
                } else {
                    char ok;
                    if (dstCap)
                        ok = BSScrapArrayAllocator_Reallocate(dst, srcCount, dstCount, 0, 0, 0x30);
                    else
                        ok = BSScrapArrayAllocator_Allocate(dst, srcCount, 0x30);
                    if (!ok)
                        return 1;
                    unsigned curCount = *dstSize;  // src: GUESS (high)
                    char* elem = (char*)((Struct_1411f6c20_unk08_el*)dst->locations)[curCount].location;  // src: GUESS (medium)
                    for (unsigned remaining = srcCount - curCount; remaining; --remaining, elem += 0x30)
                        BSPathingLocation_ctor_b65c0(elem);
                }
            }
        } else {
            char* elem = (char*)dst->locations;  // src: GUESS (medium)
            if (elem && *dstSize) {
                for (unsigned remaining = *dstSize; remaining; --remaining, elem += 0x30)
                    BSPathingLocation_dtor_b6ab0(elem);
            }
        }
        *dstSize = srcCount;
        return 1;
    }
    char result = 1;
    unsigned cap = dst->locationCapacity;
    bool ok = true;
    if (cap < srcCount) {
        ScrapFunctor f(((char*)dst));
        result = BSTArrayBase_SetAllocSize(dstSize, &f, cap, srcCount, 0x30);
        ok = result != 0;
    }
    if (ok) {
        unsigned dstCount = *dstSize;  // src: GUESS (high)
        unsigned long long dstIdx = 0;  // src: GUESS (high)
        unsigned srcSize = src->locationCount;  // src: GUESS (high)
        if (srcSize) {
            char* srcElem = (char*)src->locations;  // src: GUESS (high)
            char* srcEnd2 = (char*)&((Struct_1411f6c20_srcIt_el*)srcElem)[srcSize];  // src: GUESS (high)
            if (srcElem != srcEnd2) {
                do {
                    if ((unsigned)dstIdx >= dstCount) {
                        ScrapFunctor f(((char*)dst));
                        unsigned newIdx = BSTArrayBase_AddUninitialized(dstSize, &f, dst->locationCapacity, 0x30);  // src: GUESS (medium)
                        if (newIdx != 0xFFFFFFFFu)
                            BSPathingLocation_ctor_b6600(((Struct_1411f6c20_unk08_el*)dst->locations)[newIdx].location, srcElem);
                    } else {
                        Opaque_1411f6c20_dstElem* dstElem = (Opaque_1411f6c20_dstElem*)((Struct_1411f6c20_unk08_el*)dst->locations)[dstIdx].location;  // src: GUESS (medium)
                        dstIdx = (unsigned)(dstIdx + 1);
                        BSPathingLocation_assign(dstElem, srcElem);
                    }
                    srcElem += 0x30;
                } while (srcElem != srcEnd2);
            }
        }
        return 1;
    }
    return result;
}
