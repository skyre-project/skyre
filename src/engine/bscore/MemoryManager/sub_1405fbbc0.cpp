// name: BSTArray<TaggedNameRecord>::BSTArray(const BSTArray&)  // src: GUESS (confidence: medium) (copies an array of 0x38-byte records with two strings each; the string-list request uses it)
// sub_1405fbbc0: rebuild a 0x38-byte element array from a2 into the a1 container, copying two string fields per element.
#include "types/Struct_1405fbbc0.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fbbc0_srcBegin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fbbc0_srcBegin {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fbbc0_srcBegin) == 0x18, "Struct_1405fbbc0_srcBegin layout");
}

namespace {
// Struct_1405fbbc0_srcElem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405fbbc0_srcElem {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
    unsigned char _pad_20[0x18];
};
static_assert(sizeof(Struct_1405fbbc0_srcElem) == 0x38, "Struct_1405fbbc0_srcElem layout");
}

namespace {
// Struct_1405fbbc0_srcArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fbbc0_srcArray {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405fbbc0_srcArray) == 0x18, "Struct_1405fbbc0_srcArray layout");
}

namespace {
// Struct_1405fbbc0_dstElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fbbc0_dstElem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405fbbc0_dstElem) == 0x38, "Struct_1405fbbc0_dstElem layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_1405fbbc0(clib::BSTArray<void>* dst /* src: GUESS (medium) */, Struct_1405fbbc0* srcArray /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(dst);
    BSTArrayBase_ctor(&dst->size);
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {allocFunctor +0x0, allocContainer +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x10];
    using slf_v13_t0 = void**;
    slf_v13_t0& allocFunctor = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = char*;
    slf_v13_t1& allocContainer = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocContainer = (char*)dst;
    BSTArrayBase_InitialReserve(&dst->size, &allocFunctor, srcArray->unk10, 0x38);
    unsigned elemCount = srcArray->unk10;  // src: GUESS (medium)
    if (elemCount) {
        Struct_1405fbbc0_srcBegin* srcBegin = (Struct_1405fbbc0_srcBegin*)srcArray->unk00;  // src: GUESS (medium)
        char* srcEnd = (char*)srcBegin + 0x38 * elemCount;  // src: GUESS (medium)
        if ((char*)srcBegin != srcEnd) {
            Struct_1405fbbc0_srcElem* srcElem = (Struct_1405fbbc0_srcElem*)&srcBegin->unk10;  // src: GUESS (medium)
            do {
                allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocContainer = (char*)dst;
                unsigned newIndex = BSTArrayBase_AddUninitialized(&dst->size, &allocFunctor, dst->capacity, 0x38);  // src: GUESS (medium)
                allocFunctor = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIndex != 0xFFFFFFFFu) {
                    Struct_1405fbbc0_dstElem* dstElem = &((Struct_1405fbbc0_dstElem*)dst->data)[(uint64_t)newIndex];  // src: GUESS (medium)
                    dstElem->unk00 = *(unsigned long long*)((char*)srcElem - 0x10);
                    dstElem->unk08 = *(unsigned long long*)((char*)srcElem - 8);
                    dstElem->unk10 = *(unsigned*)srcElem;
                    dstElem->unk18 = 0;
                    dstElem->unk20 = 0;
                    const char* name1 = srcElem->unk08;  // src: GUESS (medium)
                    if (!name1) name1 = str_Empty_19;  // fall back to the empty string
                    BSString_Set_0d710(&dstElem->unk18, name1, 0);
                    dstElem->unk28 = 0;
                    dstElem->unk30 = 0;
                    const char* name2 = srcElem->unk18;  // src: GUESS (medium)
                    if (!name2) name2 = str_Empty_19;  // fall back to the empty string
                    BSString_Set_0d710(&dstElem->unk28, name2, 0);
                }
                ++srcElem;
            } while ((char*)srcElem - 0x10 != srcEnd);
        }
    }
    return ((char*)dst);
}
