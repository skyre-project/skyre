// name: CopyConstructRecord0xf8  // src: GUESS (confidence: low) (copy-ctor of 0xf8-byte record; copies strings, Rec sub-object, two BSTArrays; class unidentified)
// sub_14011e180 -- copy constructor of a 0xf8-byte record. Layout recovered:
//   +0x00,+0x20,+0x40  three std::string members (copy-constructed)
//   +0x60              BSString (zeroed, then BSString::Set(src c_str, 0))
//   +0x70              sub-object copied by its own copy helper
//   +0x88..+0x8c       five flag bytes;  +0x90..+0xa8 four qwords
//   +0xb0              BSTArray<u64>     (data +0xb0, capacity +0xb8, size +0xc0)
//   +0xc8              sub-object copied by its own copy helper
//   +0xe0              BSTArray<Entry>   (data +0xe0, capacity +0xe8, size +0xf0),
//                      Entry (0x28 bytes) = { BSString name; u64 value; BSString text; }
// Both arrays are copied by reserving the source size through the allocator functor and
// then appending each element into the next free slot. Returns `this`.

#include "mem_init_alloc_free_fld.h"

namespace {
// Struct_14011e180_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011e180_arr1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011e180_arr1) == 0x18, "Struct_14011e180_arr1 layout");
}

namespace {
// Struct_14011e180_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011e180_arr2 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011e180_arr2) == 0x18, "Struct_14011e180_arr2 layout");
}

namespace {
// Struct_14011e180_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011e180_d {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14011e180_d) == 0x20, "Struct_14011e180_d layout");
}

namespace {
// Struct_14011e180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011e180_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x40];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x18];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC8[0x18];          // C8  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14011e180_self) == 0xE8, "Struct_14011e180_self layout");
}

struct BSStr {
    char*    data;
    unsigned lencap;
};

extern "C" char vtbl_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];   // BSTArrayBase::IAllocatorFunctor

// Allocator functor handed to the array helpers; on destruction it falls back to the base vtable.
namespace {
struct AllocFunctor {
    const void* vtbl;
    void*       arr;
    explicit AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};
}  // namespace

extern "C" void     std_string_ctor_0cbc0(void* dst, const void* src);  // 14010cbc0: std::string copy-ctor
extern "C" bool     BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set
extern "C" void     Rec_ctor_e7ac0(void* dst, const void* src);  // 140ce7ac0: +0x70 sub-object copy
extern "C" void     std_vector_T32_ctor(void* dst, const void* src);  // 140119be0: +0xc8 sub-object copy
extern "C" void     BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0: array data init
extern "C" void     BSTArrayBase_ctor(void*);  // 140ce0970: array size init
extern "C" void     BSTArrayBase_InitialReserve(void* sizeField, AllocFunctor*, unsigned want, unsigned elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, AllocFunctor*, unsigned cap, unsigned elemSize);  // 140ce0a20

static inline const char* cstr(const BSStr* s) { return s->data ? s->data : ""; }

extern "C" char* sub_14011e180(Struct_14011e180_self* self, const char* src)
{
    try {
        std_string_ctor_0cbc0(self, src);
        std_string_ctor_0cbc0((char*)&self->unk20, src + 0x20);
        std_string_ctor_0cbc0((char*)&self->unk40, src + 0x40);

        BSStr* s60 = (BSStr*)&self->unk60;
        s60->data = 0;
        s60->lencap = 0;
        BSString_Set_0d710(s60, cstr((const BSStr*)(src + 0x60)), 0);

        Rec_ctor_e7ac0((char*)&self->unk70, src + 0x70);
        FLD<char>(self, 0x88) = FLD<char>((void*)src, 0x88);
        FLD<char>(self, 0x89) = FLD<char>((void*)src, 0x89);
        FLD<char>(self, 0x8a) = FLD<char>((void*)src, 0x8a);
        FLD<char>(self, 0x8b) = FLD<char>((void*)src, 0x8b);
        FLD<char>(self, 0x8c) = FLD<char>((void*)src, 0x8c);
        FLD<unsigned long long>(self, 0x90) = FLD<unsigned long long>((void*)src, 0x90);
        FLD<unsigned long long>(self, 0x98) = FLD<unsigned long long>((void*)src, 0x98);
        FLD<unsigned long long>(self, 0xa0) = FLD<unsigned long long>((void*)src, 0xa0);
        FLD<unsigned long long>(self, 0xa8) = FLD<unsigned long long>((void*)src, 0xa8);

        // BSTArray<u64> at +0xb0
        Struct_14011e180_arr1* arr1 = (Struct_14011e180_arr1*)&self->unkB0;
        BSTArrayHeapAllocator_ctor(arr1);
        BSTArrayBase_ctor((char*)&arr1->count);
        {
            AllocFunctor f(((char*)arr1));
            BSTArrayBase_InitialReserve((char*)&arr1->count, &f, FLD<unsigned>((void*)src, 0xc0), 8);
        }
        if (FLD<unsigned>((void*)src, 0xc0) != 0) {
            unsigned long long* p = FLD<unsigned long long*>((void*)src, 0xb0);
            unsigned long long* e = p + FLD<unsigned>((void*)src, 0xc0);
            for (; p != e; ++p) {
                AllocFunctor f(((char*)arr1));
                unsigned idx = BSTArrayBase_AddUninitialized((char*)&arr1->count, &f, FLD<unsigned>(arr1, 8), 8);
                if (idx != 0xffffffff)
                    FLD<unsigned long long*>(arr1, 0)[idx] = *p;
            }
        }

        std_vector_T32_ctor((char*)&self->unkC8, src + 0xc8);

        // BSTArray<Entry> at +0xe0
        Struct_14011e180_arr2* arr2 = (Struct_14011e180_arr2*)&self->unkE0;
        BSTArrayHeapAllocator_ctor(arr2);
        BSTArrayBase_ctor((char*)&arr2->count);
        {
            AllocFunctor f(((char*)arr2));
            BSTArrayBase_InitialReserve((char*)&arr2->count, &f, FLD<unsigned>((void*)src, 0xf0), 0x28);
        }
        if (FLD<unsigned>((void*)src, 0xf0) != 0) {
            char* p = FLD<char*>((void*)src, 0xe0);
            char* e = p + (unsigned long long)FLD<unsigned>((void*)src, 0xf0) * 0x28;
            for (; p != e; p += 0x28) {
                AllocFunctor f(((char*)arr2));
                unsigned idx = BSTArrayBase_AddUninitialized((char*)&arr2->count, &f, FLD<unsigned>(arr2, 8), 0x28);
                if (idx != 0xffffffff) {
                    Struct_14011e180_d* d = (Struct_14011e180_d*)(FLD<char*>(arr2, 0) + (unsigned long long)idx * 0x28);
                    ((BSStr*)d)->data = 0;
                    ((BSStr*)d)->lencap = 0;
                    BSString_Set_0d710(d, cstr((const BSStr*)p), 0);
                    FLD<unsigned long long>(d, 0x10) = FLD<unsigned long long>(p, 0x10);
                    ((BSStr*)&d->unk18)->data = 0;
                    ((BSStr*)&d->unk18)->lencap = 0;
                    BSString_Set_0d710((char*)&d->unk18, cstr((const BSStr*)(p + 0x18)), 0);
                }
            }
        }
        return (char*)self;
    } catch (...) {
        throw;
    }
}
