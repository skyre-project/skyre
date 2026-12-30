// NamedObjectRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NamedObjectRecord.h
#include "types/NamedObjectRecord.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415beec0_unkE0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415beec0_unkE0_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1415beec0_unkE0_el) == 0x28, "Struct_1415beec0_unkE0_el layout");
}

namespace {
// Struct_1415beec0_srcIt: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415beec0_srcIt {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    char* secondName;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1415beec0_srcIt) == 0x28, "Struct_1415beec0_srcIt layout");
}
namespace {
// Struct_1415beec0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415beec0_e {
    long long name;                    // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long secondName;                    // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1415beec0_e) == 0x28, "Struct_1415beec0_e layout");
}
namespace {
// Struct_1415beec0_rhsBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415beec0_rhsBase {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x8];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0x8];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    void* unk78;  // 78
    unsigned char _pad_80[0x8];
    char unk88;                         // 88
    char unk89;                         // 89
    char unk8A;                         // 8A
    char unk8B;                         // 8B
    char unk8C;                         // 8C
    unsigned char _pad_8D[0x3];
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    void* unkB0;                        // B0
    unsigned char _pad_B8[0x8];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    unsigned char _pad_D8[0x8];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415beec0_rhsBase) == 0xF8, "Struct_1415beec0_rhsBase layout");
}
namespace {
// Struct_1415beec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415beec0_self {
    unsigned char _pad_0[0x70];
    int unk70;  // 70
    unsigned char _pad_74[0x14];
    char unk88;                         // 88
    char unk89;                         // 89
    char unk8A;                         // 8A
    char unk8B;                         // 8B
    char unk8C;                         // 8C
    unsigned char _pad_8D[0x3];
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    void* unkB0;                        // B0
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0x4];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    long long unkD8;                    // D8
    void* unkE0;                        // E0
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    unsigned int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415beec0_self) == 0xF8, "Struct_1415beec0_self layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long* std_string_assign_0d1b0(void* dst, const void* src, unsigned long long len);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void* dst, const char* s, unsigned int flag);  // 14010d710
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" void DestroyStringRange(void* first, void* last, void* vec);  // 14010ea70
extern "C" unsigned long long* std_string_ctor_0cbc0(void* dst, void* src);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(void* vec, void* where, const void* src);  // 14010e7e0
extern "C" void ReleaseBuffers_10390(void* elem);  // 140110390
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// sub_1415beec0  name: NamedObjectRecord::operator=  // src: GUESS (confidence: medium) (copy-assignment shape; self and rhs typed NamedObjectRecord; copies strings, BSTArray, vector)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415beec0: copy-assignment operator of a record holding three std::string-like members (+0,+0x20,+0x40), two
// BSFixedString-like members (+0x60,+0x78), small scalars, a BSTArray<void*> (+0xb0), a std::vector of 0x20-byte
// elements (+0xc8) and a BSTArray of 0x28-byte {string, qword, string} elements (+0xe0). Returns a1.
NamedObjectRecord* NamedObjectRecord::operator=(NamedObjectRecord* rhs /* src: GUESS (medium) */) {
    SKD_FN(1415beec0);
    NamedObjectRecord* rhsBase = rhs;  // src: GUESS (low) -- copy of rhs kept for the later blocks
    if ((char*)this != (char*)rhs) {
        const void* src = rhs;
        if (rhs->unk18 >= 0x10)
            src = rhs->unk00;
        std_string_assign_0d1b0(this, src, rhs->unk10);  // src: GUESS (low)
    }
    if ((char*)&this->unk20 != (char*)&rhsBase->unk20) {
        const void* src = &rhsBase->unk20;
        if (rhsBase->unk38 >= 0x10)
            src = rhsBase->unk20;
        std_string_assign_0d1b0(&this->unk20, src, rhsBase->unk30);  // src: GUESS (low)
    }
    if ((char*)&this->unk40 != (char*)&rhsBase->unk40) {
        const void* src = &rhsBase->unk40;
        if (rhsBase->unk58 >= 0x10)
            src = rhsBase->unk40;
        std_string_assign_0d1b0(&this->unk40, src, rhsBase->unk50);  // src: GUESS (low)
    }
    {
        const char* s = str_Empty_19;
        if (rhsBase->name)
            s = (const char*)rhsBase->name;
        BSString_Set_0d710(&this->name, s, 0);  // src: GUESS (low)
    }
    this->handle = rhsBase->handle;
    {
        const char* s = str_Empty_19;
        if (rhsBase->unk78)
            s = (const char*)rhsBase->unk78;
        BSString_Set_0d710(&this->unk78, s, 0);  // src: GUESS (low)
    }
    this->unk88 = rhsBase->unk88;
    this->unk89 = rhsBase->unk89;
    this->unk8A = rhsBase->unk8A;
    this->unk8B = rhsBase->unk8B;
    this->unk8C = rhsBase->unk8C;
    this->unk90 = rhsBase->unk90;
    this->unk98 = rhsBase->unk98;
    this->unkA0 = rhsBase->unkA0;
    this->unkA8 = rhsBase->unkA8;

    // BSTArray<void*> at +0xb0 (data +0, cap +8, size +0x10)
    if (this->unkB0) {
        BSTArrayHeapAllocator_Deallocate(&this->unkB0);  // src: GUESS (low)
        this->unkC0 = 0;
    }
    for (unsigned i = 0; i < rhsBase->unkC0; ++i) {
        long long* srcData = (long long*)rhsBase->unkB0;
        unsigned slot;
        {
            AllocFunctor fn;
            fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            fn.owner = &this->unkB0;
            slot = BSTArrayBase_AddUninitialized(&this->unkC0, &fn, this->unkB8, 8);  // src: GUESS (low)
        }
        if (slot != 0xFFFFFFFFu)
            ((long long*)this->unkB0)[slot] = srcData[i];
    }

    // std::vector of 0x20-byte elements at +0xc8 {begin, end, cap}
    DestroyStringRange(this->unkC8, this->unkD0, &this->unkC8);  // src: GUESS (low)
    this->unkD0 = this->unkC8;
    for (char* j = (char*)rhsBase->unkC8; j != (char*)rhsBase->unkD0; j += 0x20) {
        if ((long long)this->unkD8 == (long long)this->unkD0) {
            std_vector_std_string_Emplace_reallocate_0e7e0(&this->unkC8, this->unkD0, j);  // src: GUESS (low)
        } else {
            std_string_ctor_0cbc0(this->unkD0, j);  // src: GUESS (low)
            *(long long*)&this->unkD0 += 0x20;
        }
    }

    // BSTArray of 0x28-byte elements at +0xe0 (data +0, cap +8, size +0x10)
    char* arrCur = (char*)this->unkE0;  // src: GUESS (medium) -- cursor over the old elements being destroyed
    if (arrCur) {
        unsigned n = this->unkF0;  // src: GUESS (low)
        if (n) {
            unsigned long long cnt = n;
            do {
                ReleaseBuffers_10390(arrCur);
                arrCur += 0x28;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate(&this->unkE0);  // src: GUESS (low)
        this->unkF0 = 0;
    }
    Struct_1415beec0_srcIt* srcIt = 0;  // src: GUESS (medium) -- cursor over the source elements
    if (rhsBase->unkF0)
        srcIt = (Struct_1415beec0_srcIt*)rhsBase->unkE0;
    for (;;) {
        unsigned long long cnt = rhsBase->unkF0;
        char* srcEnd = cnt ? (char*)((Struct_1415beec0_unkE0_el*)rhsBase->unkE0)[cnt].unk00 : (char*)0;  // src: GUESS (medium)
        if ((char*)srcIt == srcEnd)
            break;
        unsigned slot;
        {
            AllocFunctor fn;
            fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            fn.owner = &this->unkE0;
            slot = BSTArrayBase_AddUninitialized(&this->unkF0, &fn, this->unkE8, 0x28);  // src: GUESS (low)
        }
        if (slot != 0xFFFFFFFFu) {
            Struct_1415beec0_e* e = &((Struct_1415beec0_e*)this->unkE0)[slot];  // src: GUESS (low)
            e->name = 0;
            e->unk08 = 0;
            const char* s = str_Empty_19;
            if (*(const char**)srcIt)
                s = *(const char**)srcIt;
            BSString_Set_0d710(e, s, 0);
            e->unk10 = srcIt->unk10;
            e->secondName = 0;
            e->unk20 = 0;
            const char* secondName = str_Empty_19;
            if (srcIt->secondName)
                secondName = srcIt->secondName;
            BSString_Set_0d710(&e->secondName, secondName, 0);
        }
        ++srcIt;
    }
    return this;  // src: GUESS (low)
}
