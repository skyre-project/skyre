// name: BSTArray<BSString>::BSTArray  // src: GUESS (confidence: high) (copy constructor: reserves room and copies each 0x10-byte string of the source array)
// sub_1405ac9f0: clear and rebuild the string-array at a1+0x10 from a2's entries, returns a1.
#include "types/Struct_1405ac9f0.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405ac9f0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ac9f0_slot {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405ac9f0_slot) == 0x10, "Struct_1405ac9f0_slot layout");
}

namespace {
// Struct_1405ac9f0_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ac9f0_source {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405ac9f0_source) == 0x18, "Struct_1405ac9f0_source layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

namespace {
struct AllocF {
    void** vt;
    char* owner;
    ~AllocF() {}
};
}

extern "C" char* sub_1405ac9f0(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                               Struct_1405ac9f0* source /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor((char*)array);
        BSTArrayBase_ctor((char*)&array->size);
        AllocF f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        BSTArrayBase_InitialReserve(&array->size, (void***)&f, source->unk10, 0x10);
        unsigned count = source->unk10;  // src: GUESS (medium)
        if (count) {
            char** entry = (char**)source->unk00;  // src: GUESS (medium)
            char** end = entry + 2 * count;  // src: GUESS (medium)
            for (; entry != end; entry += 2) {
                f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.owner = (char*)array;
                // BSTArrayBase::ReserveSlot
                unsigned index = BSTArrayBase_AddUninitialized(&array->size, (IAllocatorFunctor*)&f,  // src: GUESS (low)
                                                               array->capacity, 0x10);  // src: GUESS (medium)
                f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (index != 0xFFFFFFFF) {
                    Struct_1405ac9f0_slot* slot = &((Struct_1405ac9f0_slot*)array->data)[(size_t)index];  // src: GUESS (medium)
                    slot->chars = 0;
                    slot->lengthAndCapacity = 0;
                    const char* str = str_Empty_19;  // src: GUESS (low)
                    if (*entry)
                        str = *entry;
                    // BSString::Set
                    BSString_Set_0d710((BSStr*)slot, str, 0);
                }
            }
        }
        return ((char*)array);
    } catch (...) {
        throw;
    }
}
