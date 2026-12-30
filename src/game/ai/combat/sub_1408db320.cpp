// name: CombatPositionFinderArgs::CombatPositionFinderArgs(const CombatPositionFinderArgs&)  // src: GUESS (confidence: medium) (starts without a reference and copies the array of 0x50-byte entries; the ranged position finder of the fall-back node uses it)
// sub_1408db320 -- copy-construct a {ref (+0), BSTArray<0x50-byte entry> (+8: data, +0x10 cap, +0x18 size)} record
// from another one: the ref slot is set to null (retail `mov qword [rcx],0`, the source's ref is not copied), the
// array is reserved to the source's size and every entry is pushed: 4 dwords, the sub-object at +0x10 copied by
// sub_1411b6600, 3 dwords at +0x40. Only caller sub_1408edbf0 (combat path setup). Written by cellfix4 from the retail
// asm (was a trap stub; stepped over in aaaMarkers -> the 0x58 CombatPath copied a garbage array: huge alloc).
#include <intrin.h>

namespace {
// Struct_1408db320_e_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408db320_e_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1408db320_e_el) == 0x50, "Struct_1408db320_e_el layout");
}

namespace {
// Struct_1408db320_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408db320_e {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x30];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1408db320_e) == 0x50, "Struct_1408db320_e layout");
}

namespace {
// Struct_1408db320_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db320_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db320_arr) == 0x18, "Struct_1408db320_arr layout");
}

namespace {
// Struct_1408db320_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db320_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char location[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1408db320_d) == 0x50, "Struct_1408db320_d layout");
}

namespace {
// Struct_1408db320_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db320_src {
    unsigned char _pad_0[0x8];
    unsigned long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408db320_src) == 0x20, "Struct_1408db320_src layout");
}

extern "C" char* BSTArrayHeapAllocator_ctor(void* alloc);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* sizeSlot);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* sizeSlot, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeSlot, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
struct Functor {
    void** vt;
    void* arr;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1408db320(long long* self, const Struct_1408db320_src* src) {
    self[0] = 0;
    Struct_1408db320_arr* arr = (Struct_1408db320_arr*)(self + 1);  // rsi
    BSTArrayHeapAllocator_ctor(arr);
    BSTArrayBase_ctor(&arr->count);
    Functor reserveFunctor;
    reserveFunctor.vt = vtbl_1417e16e8;
    reserveFunctor.arr = arr;
    BSTArrayBase_InitialReserve(&arr->count, &reserveFunctor, src->count, 0x50);
    reserveFunctor.vt = vtbl_1417e1408;
    unsigned n = src->count;
    if (n) {
        const Struct_1408db320_e* e = (Struct_1408db320_e*)src->entries;
        const char* end = (const char*)((Struct_1408db320_e_el*)e)[(unsigned long long)n].entry;
        for (; (const char*)e != end; ++e) {
            Functor f;
            f.vt = vtbl_1417e16e8;
            f.arr = arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 0x50);
            f.vt = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                Struct_1408db320_d* d = (Struct_1408db320_d*)(*(char**)arr + (unsigned long long)idx * 0x50);
                d->unk00 = e->unk00;
                d->unk04 = e->unk04;
                d->unk08 = e->unk08;
                d->unk0C = e->unk0C;
                BSPathingLocation_ctor_b6600(&d->location, (const char*)e + 0x10);
                d->unk40 = e->unk40;
                d->unk44 = e->unk44;
                d->unk48 = e->unk48;
            }
        }
    }
    return self;
}
