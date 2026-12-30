// ExtraDismemberedLimbs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDismemberedLimbs.h
#include "types/ExtraDismemberedLimbs.h"
#include <new>
#include <windows.h>
#include <stdint.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names
#include <intrin.h>

namespace {
// Struct_1401805a0_limb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401805a0_limb {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401805a0_limb) == 0x18, "Struct_1401805a0_limb layout");
}
extern "C" char vtbl_1417ed250[];
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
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
        vptr = vtbl_1417ed250;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct E : B {
    unsigned short s10;
    unsigned char b12;
    unsigned char pad13;
    int f14;
    long long f18;
    P p;
    E() {
        s10 = 0;
        f14 = -1;
        f18 = 0;
        *(int*)((char*)this + 0x38) = -1;
        b12 = 0;
    }
};
}
extern "C" char DAT_1417ed250[];
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct VtblFinal {
    char* obj;  // src: GUESS (medium)
    ~VtblFinal() { *(void**)obj = BSExtraData_vftable; }  // EH unwind restores the final vptr
};
}
typedef void (*FnP1)(void*);
typedef void (*FnP2)(void*, unsigned int);
extern "C" char vtbl_1417e5f20[];
namespace {
struct ArrayAlloc {
    void* data;
    void* unk8;
    __forceinline ~ArrayAlloc() {
        ((void (*)())BSTArrayHeapAllocator_dtor)();
    }
};

struct ArrayData : ArrayAlloc {
    uint32_t size;
    uint32_t pad14;
    void* unk18;
    __forceinline ~ArrayData() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct LimbArray : ArrayData {
    __forceinline ~LimbArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

struct BSExtraData {
    void* vftable;
    void* next;
    uint64_t unk10;
    uint64_t unk18;
    __forceinline ~BSExtraData() {
        this->vftable = vtbl_1417e5f20;
    }
};

struct ExtraDismemberedLimbs_14018efd0 : BSExtraData {
    LimbArray limbs;
    __forceinline ~ExtraDismemberedLimbs_14018efd0() {
        this->vftable = vtbl_1417ed250;
        for (uint32_t i = 0; i < this->limbs.size; ++i) {
            LimbArray* item = ((LimbArray**)this->limbs.data)[i];
            delete item;
        }
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};
}
namespace {
// Struct_140180880_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140180880_entry {
    unsigned char _pad_0[0x18];
    unsigned char limb;  // 18  src: GUESS (medium)
    unsigned char _pad_19[0x2];
    unsigned char abRemoved;  // 1B  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140180880_entry) == 0x20, "Struct_140180880_entry layout");
}
namespace {
// Struct_140180880_self: a record only this function uses, as far as it is known; src: SHAPE (used as ExtraDismemberedLimbs by the code it comes from or goes to, field names from there)
struct Struct_140180880_self {
    unsigned char _pad_0[0x20];
    void* dismemberedLimbs;  // 20
    unsigned char _pad_28[0x8];
    unsigned int limbCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140180880_self) == 0x38, "Struct_140180880_self layout");
}

// sub_140180520  name: ExtraDismemberedLimbs::ExtraDismemberedLimbs  // src: FO4_PDB (ExtraDismemberedLimbs::ExtraDismemberedLimbs, vtref sim 0.66)
// sub_140180520 -- ExtraDismemberedLimbs-style extra constructor: base fields, two embedded members (+0x20 built by
// sub_140ce0cb0, +0x30 by sub_140ce0970), then default field values. Returns `this`.
void* ExtraDismemberedLimbs::Construct() {
    SKD_FN(140180520);
    return new ((void*)this) E;
}

// sub_1401805a0  name: ExtraDismemberedLimbs::~ExtraDismemberedLimbs  // src: FO4_PDB (order: between 140180520 and 140180880; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 305, here 218)
// ExtraDismemberedLimbs dtor: reset vptr, release limb array elements and array, set BSExtraData vptr (EH-scoped).
void** ExtraDismemberedLimbs::Destruct_1401805a0() {
    SKD_FN(1401805a0);
    VtblFinal vtblGuard = {((char*)this)};  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)
    *(void**)this = ExtraDismemberedLimbs_vftable;
    // Free each limb entry (count at +0x30, array pointer at +0x20).
    for (index = 0; index < this->dismemberedLimbs.size; ++index) {
        char* limbArray = (char*)this->dismemberedLimbs.data;  // src: GUESS (medium)
        Struct_1401805a0_limb* limb = (Struct_1401805a0_limb*)*(char**)(limbArray + 8 * index);  // src: GUESS (medium)
        if (limb) {
            char* limbData;  // src: GUESS (medium)
            if (limb->entries) {
                BSTArrayHeapAllocator_Deallocate((void**)limb);
                limbData = (char*)&limb->entryCount;
                limb->entryCount = 0;
            } else {
                limbData = (char*)&limb->entryCount;
            }
            ((FnP1)BSTArrayBase_dtor_e0ca0)(limbData);
            BSTArrayHeapAllocator_dtor(limb);
            ((FnP2)operator_delete_sized)(limb, 0x20);
        }
    }
    // Release the limb array itself, then reset its count.
    char* arrayData;  // src: GUESS (medium)
    if (this->dismemberedLimbs.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->dismemberedLimbs);
        arrayData = (char*)&this->dismemberedLimbs.size;
        this->dismemberedLimbs.size = 0;
    } else {
        arrayData = (char*)&this->dismemberedLimbs.size;
    }
    ((FnP1)BSTArrayBase_dtor_e0ca0)(arrayData);
    BSTArrayHeapAllocator_dtor(&this->dismemberedLimbs);
    return (void**)BSExtraData_vftable;
}

// sub_14018efd0  name: ExtraDismemberedLimbs::~ExtraDismemberedLimbs  // src: COMMONLIB (vtable slot 0x0: ~ExtraDismemberedLimbs() override)
// sub_14018efd0: ExtraDismemberedLimbs scalar deleting destructor
ExtraDismemberedLimbs* ExtraDismemberedLimbs::DeletingDtor(unsigned int flags) {
    SKD_FN(14018efd0);
    ExtraDismemberedLimbs_14018efd0* self = (ExtraDismemberedLimbs_14018efd0*)this;
    self->ExtraDismemberedLimbs_14018efd0::~ExtraDismemberedLimbs_14018efd0();
    if (flags & 1) {
        ExtraDismemberedLimbs_14018efd0::operator delete(self, sizeof(ExtraDismemberedLimbs_14018efd0));
    }
    return (ExtraDismemberedLimbs*)self;
}

// sub_140180880  name: ExtraDismemberedLimbs::RemoveLimb  // src: FO4_PDB (ExtraDismemberedLimbs::RemoveLimb, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.836), agrees with candidate rank 1)
// sub_140180880 -- for each non-null entry in ptr array (+0x20,count +0x30) whose byte +0x18 == key, set byte +0x1b
void ExtraDismemberedLimbs::RemoveLimb(unsigned aeLimb /* name src: FO4_PDB */, unsigned char abRemoved /* name src: FO4_PDB */) {
    SKD_FN(140180880);
    Struct_140180880_self* self = (Struct_140180880_self*)this;
    for (unsigned index = 0; index < self->limbCount; index++) {  // src: GUESS (high)
        Struct_140180880_entry* entry = (Struct_140180880_entry*)((char**)self->dismemberedLimbs)[(unsigned long long)index];  // src: GUESS (medium)
        if (entry != 0 && entry->limb == aeLimb) entry->abRemoved = abRemoved;
    }
}

// sub_140180680  name: ExtraDismemberedLimbs::Dismembered  // src: LE_MAP (matched by reading the code, confidence: high: tests the limb's bit in limbs, asked by Actor::IsLimbGone; LE map name)
// sub_140180680: tests bit `bit` in the 16-bit flags at +0x10.
bool ExtraDismemberedLimbs::Dismembered(int32_t bit) {
    SKD_FN(140180680);
    int32_t v = (const uint16_t)this->limbs;
    return _bittest(reinterpret_cast<const long*>(&v), bit) != 0;
}
