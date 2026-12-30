// ExtraReflectedRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraReflectedRefs.h
#include "types/ExtraReflectedRefs.h"
#include <new>
#include "types/BSExtraData.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_1417e9f18[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct M1 {
    char c[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { BSExtraData_dtor_563f0(this); }
};
struct M2 {
    char c[0x10];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    void* vptr;
    void* next;
    B() {
        next = 0;
        vptr = vtbl_1417e9f18;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct E : B {
    P p;
    E() {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
namespace {
// Struct_140183280_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140183280_src {
    unsigned char _pad_0[0x20];
    unsigned int itemCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140183280_src) == 0x24, "Struct_140183280_src layout");
}
namespace {
// Struct_140183280_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140183280_dst {
    unsigned char _pad_0[0x18];
    long long capacity;                    // 18  src: GUESS (medium)
    long long itemCount;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140183280_dst) == 0x28, "Struct_140183280_dst layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);
// 140ce0a20
struct AllocFunctorH {
    void* vtbl;
    void* arr;
};
// sub_1401833f0: cloned from sub_140183940 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401833f0: TLS tag scope (set 0x61) around conditional holder release at a1+0x10.
namespace {
// Struct_1401833f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401833f0_self {
    unsigned char _pad_0[0x10];
    unsigned char refList[0x10];        // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (ExtraReflectedRefs::RefList)
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_1401833f0_self) == 0x24, "Struct_1401833f0_self layout");
}
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_1401833f0 {
    unsigned old;  // src: GUESS (medium)
    TagScope_1401833f0() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x61;
    }
    ~TagScope_1401833f0() { core1_tlsAllocTag = old; }
};
}

// sub_14017b3e0  name: ExtraReflectedRefs::ExtraReflectedRefs  // src: FO4_PDB (ExtraReflectedRefs::ExtraReflectedRefs, vtref sim 0.73)
// sub_14017b3e0 -- extra-data object constructor: base fields (next=0, vptr), then two embedded members built by
// sub_140ce0cb0 (+0x10) and sub_140ce0970 (+0x20). Returns `this`.
void* ExtraReflectedRefs::Construct() {
    SKD_FN(14017b3e0);
    return new ((void*)this) E;
}

// sub_14017d7f0  name: ExtraReflectedRefs::~ExtraReflectedRefs  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraReflectedRefs())
// BSExtraData-style scalar deleting dtor: release holder, reset +0x20, set vptr, optional free(size 0x28).
ExtraReflectedRefs* ExtraReflectedRefs::Destruct_14017d7f0(char flags /* src: GUESS (medium) */) {
    SKD_FN(14017d7f0);
    try {
        if (this->refs.data) {
            BSTArrayHeapAllocator_Deallocate(&this->refs);  // src: GUESS (low)
            this->refs.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->refs.size);
        BSTArrayHeapAllocator_dtor(&this->refs);
        *(void**)this = BSExtraData_vftable;
        // bit 0 set: scalar deleting dtor frees the 0x28-byte object
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x28);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140183280  name: ExtraReflectedRefs::Copy  // src: FO4_PDB (order: between 140183090 and 140183650; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 346, here 347)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140183280 -- when dst and src are the same extra-data type, clear dst's int
// array and append all of src's elements into it (growing as needed). TagScope(0x61) + nested.
void ExtraReflectedRefs::Copy(long long* src /* src: GUESS (medium) */) {
    SKD_FN(140183280);
    Struct_140183280_dst* dst /* src: GUESS (medium) */ = (Struct_140183280_dst*)this;
    TagScope tag(0x61);

    int countA = ((long long (*)(long long*))(*(const ExtraReflectedRefs_vtbl**)dst)->GetType)((long long*)dst);  // src: GUESS (low)
    int countB = ((long long (*)(long long*))(*(const BSExtraData_vtbl**)src)->GetType)(src);  // src: GUESS (low)
    if (countA == countB) {
        long long* data = (long long*)dst + 2;  // src: GUESS (medium)
        {
            // Free dst's old buffer under the same allocation tag.
            unsigned saved = h5_tlsAllocTag;
            h5_tlsAllocTag = 0x61;
            if (*data != 0) {
                BSTArrayHeapAllocator_Deallocate(data);
                *(int*)&dst->itemCount = 0;
            }
            h5_tlsAllocTag = saved;
        }
        unsigned total = (int)src[4] + (int)dst->itemCount;  // src: GUESS (medium)
        if (total < *(unsigned int*)&dst->capacity) total = *(unsigned int*)&dst->capacity;
        AllocFunctorH fn;
        fn.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        fn.arr = data;
        BSTArrayBase_SetAllocSize(&dst->itemCount, &fn, (int)dst->capacity, total, 4);
        if ((int)src[4] != 0) {
            u64 i = 0;  // src: GUESS (medium)
            do {
                unsigned* srcItems = (unsigned*)src[2];  // src: GUESS (low) [retyped srcItems -> unsigned*: GUESS (confidence: low), read off the code]
                AllocFunctorH addFunctor;
                addFunctor.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                addFunctor.arr = data;
                unsigned slot = BSTArrayBase_AddUninitialized(&dst->itemCount, &addFunctor, (int)dst->capacity, 4);  // src: GUESS (low)
                if (slot != 0xffffffff)
                    *(unsigned*)(*data + (unsigned long long)slot * 4) = srcItems[i];
                unsigned nextI = (unsigned)i + 1;  // src: GUESS (low)
                i = nextI;
            } while ((unsigned)i < ((Struct_140183280_src*)src)->itemCount);
        }
    }
}

// sub_1401833f0  name: ExtraReflectedRefs::ClearReferenceData  // src: FO4_PDB (order: between 140183090 and 140183650; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 94, here 108)
// sub_1401833f0: cloned from sub_140183940 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401833f0: TLS tag scope (set 0x61) around conditional holder release at a1+0x10.
void ExtraReflectedRefs::ClearReferenceData() {
    SKD_FN(1401833f0);
    Struct_1401833f0_self* self /* src: GUESS (medium) */ = (Struct_1401833f0_self*)this;
    TagScope_1401833f0 tag;  // src: GUESS (medium)
    void** holder = (void**)&self->refList;  // src: GUESS (medium)
    if (*holder) {
        BSTArrayHeapAllocator_Deallocate(holder);
        self->unk20 = 0;
    }
}

// sub_1401835f0  name: ExtraReflectedRefs::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1401835f0: returns true if two 32-bit element arrays (data at +0x10, count at +0x20) differ
bool ExtraReflectedRefs::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(1401835f0);
    uint32_t count = this->refs.size;
    if (count != *(const uint32_t*)((const char*)rhs + 0x20))
        return true;

    const uint32_t* lhsIds = (const uint32_t* const)this->refs.data;
    const uint32_t* rhsIds = *(const uint32_t* const*)((const char*)rhs + 0x10);
    for (uint32_t i = 0; i < count; ++i) {
        if (lhsIds[i] != rhsIds[i])
            return true;
    }
    return false;
}
