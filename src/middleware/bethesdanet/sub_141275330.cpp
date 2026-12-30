// name: BSPlatform::BSUserContent::Reset_141275330  // src: GUESS (confidence: medium) (resets a record to its empty state: re-assigns the default value into nine 16-byte string slots (+8..+0x78, +0xA0), clears the scalar fields)
// sub_141275330: resets a record to its empty state: re-assigns the default value into nine 16-byte string
// slots (+8..+0x78, +0xA0), clears the scalar fields, drops two shared-pointer-style control blocks
// (+0x108, +0x118), and empties four owned arrays (64-byte elements at +0x138/+0x150, a plain array at +0x168,
// and 16-byte elements at +0x180).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141275330_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSPlatform::BSUserContent (confidence: medium), field names from there)
struct Struct_141275330_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x10];          // 68  src: SHAPE (embedded object: address only)
    unsigned char timeText[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char downloadFilePath[0x18];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x28];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unkD8;                    // D8
    int unkE0;                          // E0
    short unkE4;                        // E4
    unsigned char _pad_E6[0x2];
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char _pad_F0[0x10];
    long long firstShared;                   // 100  src: GUESS (low)
    void* firstControl;                       // 108  src: GUESS (medium)
    long long secondShared;                   // 110  src: GUESS (low)
    void* secondControl;                       // 118  src: GUESS (medium)
    unsigned char refEntries[0x18];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* firstContentList;                       // 138  src: GUESS (medium)
    unsigned char _pad_140[0x8];
    unsigned int firstContentCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x4];
    char* secondContentList;  // 150  src: GUESS (medium)
    unsigned char _pad_158[0x8];
    unsigned int secondContentCount;  // 160  src: GUESS (medium)
    unsigned char _pad_164[0x4];
    long long thirdList;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x8];
    unsigned int thirdCount;  // 178  src: GUESS (low)
    unsigned char _pad_17C[0x4];
    unsigned char textList[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141275330_a1) == 0x188, "Struct_141275330_a1 layout");
}

namespace {
// Struct_141275330_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141275330_arr {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141275330_arr) == 0x18, "Struct_141275330_arr layout");
}

extern "C" char DAT_141b58020[];
extern "C" void BSString_Set_0d710(void* slot, void* value, int flags);  // 14010d710
extern "C" void FreeBlockAndNull(void* slot);  // 14010d6a0
extern "C" void sub_140ce80e0(void* p);
extern "C" void BSPlatform_ContentId_Clear(void* p);  // 14125b000
extern "C" void BSPlatform_ContentId_dtor(void* p);  // 14125ad10
extern "C" void BSTArray_ReleaseRefEntries(void* p, char flag);  // 140575d80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0

namespace {
struct CtrlBlock {
    void** vtbl;
    long use;
    long weak;
};

static inline void releaseCtrl(CtrlBlock* b) {
    if (b) {
        if (_InterlockedExchangeAdd(&b->use, -1) == 1) {
            ((void (*)(CtrlBlock*))b->vtbl[0])(b);
            if (_InterlockedExchangeAdd(&b->weak, -1) == 1)
                ((void (*)(CtrlBlock*))b->vtbl[1])(b);
        }
    }
}
}

extern "C" void sub_141275330(Struct_141275330_a1* self /* src: GUESS (medium) */) {
    BSString_Set_0d710(&self->unk08, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk18, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk28, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk38, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk48, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk58, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk68, str_Empty_19, 0);
    BSString_Set_0d710(&self->timeText, str_Empty_19, 0);
    sub_140ce80e0(&self->downloadFilePath);
    BSString_Set_0d710(&self->unkA0, str_Empty_19, 0);
    BSPlatform_ContentId_Clear(&self->contentId);
    self->unkD8 = 0;
    self->unkE8 = 0;
    self->unkE0 = 0;
    self->unkE4 = 0;
    self->unkEC = 1;
    self->firstShared = 0;
    CtrlBlock* c1 = (CtrlBlock*)self->firstControl;
    self->firstControl = 0;
    releaseCtrl(c1);
    self->secondShared = 0;
    CtrlBlock* c2 = (CtrlBlock*)self->secondControl;
    self->secondControl = 0;
    releaseCtrl(c2);
    BSTArray_ReleaseRefEntries(&self->refEntries, 1);

    char* e = self->firstContentList;
    if (e) {
        unsigned n = self->firstContentCount;
        if (n) {
            unsigned long long k = n;
            do {
                FreeBlockAndNull(e + 0x30);
                BSPlatform_ContentId_dtor(e);
                e += 0x40;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(&self->firstContentList);
        self->firstContentCount = 0;
    }
    e = self->secondContentList;
    if (e) {
        unsigned n = self->secondContentCount;
        if (n) {
            unsigned long long k = n;
            do {
                FreeBlockAndNull(e + 0x30);
                BSPlatform_ContentId_dtor(e);
                e += 0x40;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(&self->secondContentList);
        self->secondContentCount = 0;
    }
    if (self->thirdList) {
        BSTArrayHeapAllocator_Deallocate(&self->thirdList);
        self->thirdCount = 0;
    }
    Struct_141275330_arr* arr = (Struct_141275330_arr*)&self->textList;
    e = arr->entries;
    if (e) {
        unsigned n = arr->count;
        if (n) {
            unsigned long long k = n;
            do {
                FreeBlockAndNull(e);
                e += 0x10;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->count = 0;
    }
}
