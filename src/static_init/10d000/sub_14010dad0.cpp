// name: BSStringArray::AppendString  // src: GUESS (confidence: medium) (reserves a 0x10-byte slot via ReserveSlot, zeroes it, assigns the string, returns index)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_14010dad0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010dad0_e {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010dad0_e) == 0x10, "Struct_14010dad0_e layout");
}
struct IAllocatorFunctor;
struct BSStr;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

// BSTArray-style slot allocate + string assign; returns slot index or -1.
extern "C" unsigned sub_14010dad0(clib::BSTArray<void>* object /* src: GUESS (low) */, char** source /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)object;
    unsigned index = BSTArrayBase_AddUninitialized((unsigned*)&object->size, (IAllocatorFunctor*)&f,
                                object->capacity, 0x10);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu) {
        Struct_14010dad0_e* e = (Struct_14010dad0_e*)(*(char**)object + 0x10 * (unsigned long long)index);
        e->text = 0;
        e->unk08 = 0;
        const char* text = str_Empty_19;
        if (*source)
            text = *source;
        BSString_Set_0d710((BSStr*)e, text, 0);
    }
    return index;
}
