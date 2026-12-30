// name: StringArray::AddDefaultEntry  // src: GUESS (confidence: low) (reserves a 16-byte BSTArray slot via ReserveSlot, zeroes it, assigns string or default)
// sub_14010da30: append a 16-byte slot to a BSTArray, zero it, and assign a string (Default if *a2 is null); returns the slot index.
#include "global_names.h"  // global names

namespace {
// Struct_14010da30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010da30_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14010da30_a1) == 0x18, "Struct_14010da30_a1 layout");
}

namespace {
// Struct_14010da30_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010da30_e {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010da30_e) == 0x10, "Struct_14010da30_e layout");
}
struct IAllocatorFunctor;
struct BSStr;
struct AllocFunctor { void* vt; char* owner; };
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned sub_14010da30(Struct_14010da30_a1* stringArray /* src: GUESS (medium) */, char** source /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (char*)stringArray;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&stringArray->count, (IAllocatorFunctor*)&f, stringArray->capacity, 0x10);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    Struct_14010da30_e* e = (Struct_14010da30_e*)(*(char**)stringArray + ((unsigned long long)idx << 4));
    e->text = 0;
    e->unk08 = 0;
    char* p = *source;
    char* d = str_Empty_19;
    char* src = p ? p : d;
    BSString_Set_0d710((BSStr*)e, src, 0);
    return idx;
}
