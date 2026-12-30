// name: BSPlatform::BSContentDetails::operator=  // src: GUESS (confidence: medium) (Copy-assignment operator for a composite structure with BSString fields and two 0x40-stride BSTArrays)
// Copy-assignment operator for a composite structure with BSString fields and two 0x40-stride BSTArrays
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412758b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412758b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x10];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x28];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkD8;                // D8
    unsigned char unkD9;                // D9
    unsigned char unkDA;                // DA
    unsigned char unkDB;                // DB
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char unkDF;                // DF
    unsigned char unkE0;                // E0
    unsigned char unkE1;                // E1
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char unkE4;                // E4
    unsigned char unkE5;                // E5
    unsigned char _pad_E6[0x2];
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned char _pad_F0[0x10];
    unsigned char firstShared[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondShared[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refEntries[0x18];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstContentList[0x18];         // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondContentList[0x18];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdList[0x18];         // 168  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char textList[0x8];          // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412758b0_a1) == 0x188, "Struct_1412758b0_a1 layout");
}

namespace {
// Struct_1412758b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412758b0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0xF];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0xF];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0xF];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0xF];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0xF];
    unsigned char unk58;  // 58
    unsigned char _pad_59[0xF];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0xF];
    unsigned char unk78;  // 78
    unsigned char _pad_79[0xF];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    unsigned char unk90;  // 90
    unsigned char _pad_91[0xF];
    unsigned char unkA0;  // A0
    unsigned char _pad_A1[0xF];
    unsigned char contentId;  // B0  src: GUESS (medium)
    unsigned char _pad_B1[0x27];
    unsigned char unkD8;                // D8
    unsigned char unkD9;                // D9
    unsigned char unkDA;                // DA
    unsigned char unkDB;                // DB
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char unkDF;                // DF
    unsigned char unkE0;                // E0
    unsigned char unkE1;                // E1
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char unkE4;                // E4
    unsigned char unkE5;                // E5
    unsigned char _pad_E6[0x2];
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned char _pad_F0[0x10];
    unsigned char firstShared;  // 100  src: GUESS (low)
    unsigned char _pad_101[0xF];
    unsigned char secondShared;  // 110  src: GUESS (low)
    unsigned char _pad_111[0xF];
    unsigned char refEntries;  // 120  src: GUESS (low)
    unsigned char _pad_121[0x17];
    unsigned char firstContentList;  // 138  src: GUESS (medium)
    unsigned char _pad_139[0x17];
    unsigned char secondContentList;  // 150  src: GUESS (medium)
    unsigned char _pad_151[0x17];
    unsigned char thirdList;  // 168  src: GUESS (low)
    unsigned char _pad_169[0x17];
    unsigned char textList;  // 180  src: GUESS (low)
    unsigned char _pad_181[0x7];
};
static_assert(sizeof(Struct_1412758b0_a2) == 0x188, "Struct_1412758b0_a2 layout");
}

namespace {
struct BSStr;
struct Rec;
struct IAllocatorFunctor;
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char BSTArray_CopyTo_61eb0(char* self, char* target);  // 141261eb0
extern "C" char BSTArray_std_shared_ptr_assign_62160(char* other, char* self);  // 141262160
extern "C" char BSTArray_CopyTo_626c0(char* from, char* to);  // 1412626c0
extern "C" void** std_shared_ptr_assign_6f510(void** self, void** other);  // 14126f510

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct BSStr {
    char* data;
    uint32_t len;
    uint32_t pad;

    __forceinline BSStr(const BSStr& o) {
        data = nullptr;
        len = 0;
        const char* s = o.data ? o.data : str_Empty_19;
        BSString_Set_0d710(this, s, 0);
    }

    __forceinline ~BSStr() {
        FreeBlockAndNull((void**)&data);
    }

    __forceinline void assign(const BSStr& o) {
        const char* s = o.data ? o.data : str_Empty_19;
        BSString_Set_0d710(this, s, 0);
    }
};

struct Rec {
    char bytes[0x28];

    __forceinline Rec(const Rec& o) {
        BSPlatform_ContentId_ContentId_Copy(this, &o);
    }

    __forceinline ~Rec() {
        BSPlatform_ContentId_dtor(bytes);
    }
};

struct Elem {
    Rec rec;
    uint64_t unk28;
    BSStr str;

    __forceinline Elem(const Elem& o)
        : rec(o.rec), unk28(o.unk28), str(o.str) {}

    __forceinline ~Elem() {}
};

struct IAllocatorFunctor {
    void** vtbl;
    void* array;

    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), array(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct Array0x40 {
    Elem* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;

    __forceinline void clear() {
        Elem* p = data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    p->~Elem();
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }

    __forceinline void copy_from(const Array0x40& src) {
        clear();
        for (uint32_t i = 0; i < src.size; ++i) {
            Elem tmp(src.data[i]);
            uint32_t idx;
            {
                IAllocatorFunctor fn(this);
                idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 0x40u);
            }
            Elem* dst = &data[idx];
            if (dst) {
                new (dst) Elem(tmp);
            }
        }
    }
};

}  // namespace

extern "C" char* sub_1412758b0(Struct_1412758b0_a1* self /* src: GUESS (medium) */, const Struct_1412758b0_a2* object /* src: GUESS (low) */) {
    if ((char*)self != (const char*)object) {
        ((BSStr*)&self->unk08)->assign(*(const BSStr*)&object->unk08);
        ((BSStr*)&self->unk18)->assign(*(const BSStr*)&object->unk18);
        ((BSStr*)&self->unk28)->assign(*(const BSStr*)&object->unk28);
        ((BSStr*)&self->unk38)->assign(*(const BSStr*)&object->unk38);
        ((BSStr*)&self->unk48)->assign(*(const BSStr*)&object->unk48);
        ((BSStr*)&self->unk58)->assign(*(const BSStr*)&object->unk58);
        ((BSStr*)&self->unk68)->assign(*(const BSStr*)&object->unk68);
        ((BSStr*)&self->unk78)->assign(*(const BSStr*)&object->unk78);
        self->unk88 = object->unk88;
        ((BSStr*)&self->unk90)->assign(*(const BSStr*)&object->unk90);
        ((BSStr*)&self->unkA0)->assign(*(const BSStr*)&object->unkA0);
        BSPlatform_ContentId_assign((int*)&self->contentId, (int*)&object->contentId);
        self->unkD8 = object->unkD8;
        self->unkD9 = object->unkD9;
        self->unkDA = object->unkDA;
        self->unkDB = object->unkDB;
        self->unkDC = object->unkDC;
        self->unkDD = object->unkDD;
        self->unkDE = object->unkDE;
        self->unkDF = object->unkDF;
        self->unkE0 = object->unkE0;
        self->unkE1 = object->unkE1;
        self->unkE2 = object->unkE2;
        self->unkE3 = object->unkE3;
        self->unkE4 = object->unkE4;
        self->unkE5 = object->unkE5;
        self->unkE8 = object->unkE8;
        self->unkEC = object->unkEC;
        std_shared_ptr_assign_6f510((void**)&self->firstShared, (void**)&object->firstShared);
        std_shared_ptr_assign_6f510((void**)&self->secondShared, (void**)&object->secondShared);
        BSTArray_std_shared_ptr_assign_62160((char*)&object->refEntries, (char*)&self->refEntries);
        ((Array0x40*)&self->firstContentList)->copy_from(*(const Array0x40*)&object->firstContentList);
        ((Array0x40*)&self->secondContentList)->copy_from(*(const Array0x40*)&object->secondContentList);
        BSTArray_CopyTo_626c0((char*)&object->thirdList, (char*)&self->thirdList);
        BSTArray_CopyTo_61eb0((char*)&object->textList, (char*)&self->textList);
    }
    return (char*)self;
}
