// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::CopyTo<ObjectListItem,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1404529c0 and 140452d60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 424, here 465)
// BSTArray<0x30-byte elem> merge/copy from a1 into a2 with allocator growth (sub_140452b80)
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140452b80_srcElem_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140452b80_srcElem_b {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140452b80_srcElem2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140452b80_srcElem2 {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140452b80_srcBegin_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140452b80_srcBegin_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140452b80_srcBegin_el) == 0x30, "Struct_140452b80_srcBegin_el layout");
}

namespace {
// Struct_140452b80_srcBegin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140452b80_srcBegin {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140452b80_srcBegin) == 0x20, "Struct_140452b80_srcBegin layout");
}

namespace {
// Struct_140452b80_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140452b80_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140452b80_data_el) == 0x30, "Struct_140452b80_data_el layout");
}

namespace {
// Struct_140452b80_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140452b80_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140452b80_data) == 0x20, "Struct_140452b80_data layout");
}

namespace {
// Struct_140452b80_srcElem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140452b80_srcElem {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140452b80_srcElem) == 0x30, "Struct_140452b80_srcElem layout");
}

namespace {
// Struct_140452b80_dstElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140452b80_dstElem {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x4];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140452b80_dstElem) == 0x30, "Struct_140452b80_dstElem layout");
}

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::ReserveSlot
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
// BSTArray_ResizeCapacity
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
// BSTArray::Resize
extern "C" void BSTArray_ObjectListItem_BSTArrayHeapAllocator_SetSize(char* arr, unsigned n);  // 140453620
// ObjectListItem::CopyConstructRange
extern "C" long long BSTArray_ConstructItems(char** listBase, unsigned int startIndex, unsigned int count, char* src);  // 1404529c0

namespace {
struct Functor {
    void** vt;
    char* arr;
    Functor(void** v, char* a) : vt(v), arr(a) {}
    ~Functor() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_140452b80(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->size;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        unsigned copied = 0;  // src: GUESS (medium)
        if (srcCount) {
            char* srcEnd = (char*)((Struct_140452b80_data_el*)src->data)[(unsigned long long)srcCount].unk00;  // src: GUESS (medium)
            if ((char*)src->data != srcEnd) {
                Struct_140452b80_srcElem* srcElem = (Struct_140452b80_srcElem*)((Struct_140452b80_data*)src->data)->unk18;  // src: GUESS (medium)
                do {
                    Struct_140452b80_dstElem* dstElem = &((Struct_140452b80_dstElem*)dst->data)[(unsigned long long)copied];  // src: GUESS (medium)
                    copied = copied + 1;
                    if ((char*)dstElem != (char*)srcElem - 0x18) {
                        dstElem->unk10 = *(unsigned*)&((Struct_140452b80_srcElem_b*)srcElem)[-1].unk00;
                        dstElem->unk18 = *(unsigned long long*)srcElem;
                        dstElem->unk24 = srcElem->unk0C;
                        dstElem->unk20 = srcElem->unk08;
                        dstElem->unk2C = srcElem->unk14;
                    }
                    ++srcElem;
                } while ((char*)srcElem - 0x18 != srcEnd);
                srcCount = src->size;
            }
        }
        BSTArray_ObjectListItem_BSTArrayHeapAllocator_SetSize((char*)dst, srcCount);
        return 1;
    }
    unsigned dstCap = dst->capacity;  // src: GUESS (medium)
    if (dstCap < srcCount) {
        unsigned char r;
        {
            Functor f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)dst);
            r = BSTArrayBase_SetAllocSize(&dst->size, (void***)&f, dstCap, srcCount, 0x30);
        }
        if (!r)
            return r;
    }
    {
        unsigned dstCount = dst->size;  // src: GUESS (medium)
        unsigned dstIdx = 0;  // src: GUESS (medium)
        unsigned srcN = src->size;  // src: GUESS (medium)
        if (srcN) {
            Struct_140452b80_srcBegin* srcBegin = (Struct_140452b80_srcBegin*)src->data;  // src: GUESS (medium)
            char* srcEnd2 = (char*)((Struct_140452b80_srcBegin_el*)srcBegin)[(unsigned long long)srcN].unk00;  // src: GUESS (medium)
            if ((char*)srcBegin != srcEnd2) {
                Struct_140452b80_srcElem* srcElem2 = (Struct_140452b80_srcElem*)&srcBegin->unk18;  // src: GUESS (medium)
                do {
                    if (dstIdx >= dstCount) {
                        unsigned newIdx;  // src: GUESS (medium)
                        {
                            Functor f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)dst);
                            newIdx = BSTArrayBase_AddUninitialized(&dst->size, (IAllocatorFunctor*)&f, dst->capacity, 0x30);
                        }
                        if (newIdx != 0xFFFFFFFFu)
                            BSTArray_ConstructItems((char**)dst, newIdx, 1, (char*)srcElem2 - 0x18);
                    } else {
                        Struct_140452b80_dstElem* dstElem2 = &((Struct_140452b80_dstElem*)dst->data)[(unsigned long long)dstIdx];  // src: GUESS (medium)
                        dstIdx = dstIdx + 1;
                        if ((char*)dstElem2 != (char*)srcElem2 - 0x18) {
                            dstElem2->unk10 = *(unsigned*)&((Struct_140452b80_srcElem2*)srcElem2)[-1].unk00;
                            dstElem2->unk18 = *(unsigned long long*)srcElem2;
                            dstElem2->unk24 = srcElem2->unk0C;
                            dstElem2->unk20 = srcElem2->unk08;
                            dstElem2->unk2C = srcElem2->unk14;
                        }
                    }
                    ++srcElem2;
                } while ((char*)srcElem2 - 0x18 != srcEnd2);
            }
        }
        return 1;
    }
}
