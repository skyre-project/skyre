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
    unsigned char unkB0[0x28];          // B0  src: SHAPE (embedded object: address only)
    long long unkD8;                    // D8
    int unkE0;                          // E0
    short unkE4;                        // E4
    unsigned char _pad_E6[0x2];
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char _pad_F0[0x10];
    long long unk100;                   // 100
    void* unk108;                       // 108
    long long unk110;                   // 110
    void* unk118;                       // 118
    unsigned char unk120[0x18];         // 120  src: SHAPE (embedded object: address only)
    char* unk138;                       // 138
    unsigned char _pad_140[0x8];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0x4];
    char* unk150;  // 150
    unsigned char _pad_158[0x8];
    unsigned int unk160;  // 160
    unsigned char _pad_164[0x4];
    long long unk168;  // 168
    unsigned char _pad_170[0x8];
    unsigned int unk178;  // 178
    unsigned char _pad_17C[0x4];
    unsigned char unk180[0x8];  // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141275330_a1) == 0x188, "Struct_141275330_a1 layout");
}

namespace {
// Struct_141275330_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141275330_arr {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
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
    BSPlatform_ContentId_Clear(&self->unkB0);
    self->unkD8 = 0;
    self->unkE8 = 0;
    self->unkE0 = 0;
    self->unkE4 = 0;
    self->unkEC = 1;
    self->unk100 = 0;
    CtrlBlock* c1 = (CtrlBlock*)self->unk108;
    self->unk108 = 0;
    releaseCtrl(c1);
    self->unk110 = 0;
    CtrlBlock* c2 = (CtrlBlock*)self->unk118;
    self->unk118 = 0;
    releaseCtrl(c2);
    BSTArray_ReleaseRefEntries(&self->unk120, 1);

    char* e = self->unk138;
    if (e) {
        unsigned n = self->unk148;
        if (n) {
            unsigned long long k = n;
            do {
                FreeBlockAndNull(e + 0x30);
                BSPlatform_ContentId_dtor(e);
                e += 0x40;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(&self->unk138);
        self->unk148 = 0;
    }
    e = self->unk150;
    if (e) {
        unsigned n = self->unk160;
        if (n) {
            unsigned long long k = n;
            do {
                FreeBlockAndNull(e + 0x30);
                BSPlatform_ContentId_dtor(e);
                e += 0x40;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(&self->unk150);
        self->unk160 = 0;
    }
    if (self->unk168) {
        BSTArrayHeapAllocator_Deallocate(&self->unk168);
        self->unk178 = 0;
    }
    Struct_141275330_arr* arr = (Struct_141275330_arr*)&self->unk180;
    e = arr->unk00;
    if (e) {
        unsigned n = arr->unk10;
        if (n) {
            unsigned long long k = n;
            do {
                FreeBlockAndNull(e);
                e += 0x10;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->unk10 = 0;
    }
}
