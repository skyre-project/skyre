// name: BSPlatform::Translations::FindOrAdd  // src: GUESS (confidence: medium) (find existing node via FindByName or allocate a 0x20-byte pair node and append it to global array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ec9a0: find existing node via sub_1412ed340 or allocate a 0x20-byte pair node and append it to global array
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ec9a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec9a0_v4 {
    unsigned char _pad_0[0x10];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ec9a0_v4) == 0x18, "Struct_1412ec9a0_v4 layout");
}

namespace {
// Struct_1412ec9a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec9a0_v7 {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int keyLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long text;           // 10  src: GUESS (medium)
    unsigned int textLength;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412ec9a0_v7) == 0x20, "Struct_1412ec9a0_v7 layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" char* FindByName_ed340(char* self);  // 1412ed340
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_143356578[];
extern "C" unsigned int DAT_143356570;
extern "C" void* DAT_143356568;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_1412ec9a0(char* a1, char* src /* src: GUESS (medium) */) {
    Struct_1412ec9a0_v4* translation = (Struct_1412ec9a0_v4*)FindByName_ed340(a1);
    if (translation) {
        return BSString_Set_0d710((BSStr*)&translation->text, src, 0);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1412ec9a0_v7* newEntry = (Struct_1412ec9a0_v7*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x20, 0, 0);
    if (newEntry) {
        newEntry->key = 0;
        newEntry->keyLength = 0;
        BSString_Set_0d710((BSStr*)newEntry, a1, 0);
        newEntry->text = 0;
        newEntry->textLength = 0;
        BSString_Set_0d710((BSStr*)&newEntry->text, src, 0);
    } else {
        newEntry = 0;
    }
    unsigned long long allocator[4];
    allocator[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = (unsigned long long)&g_BSPlatform_Translations;
    unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)g_BSPlatform_TranslationsSize, (IAllocatorFunctor*)allocator, DAT_143356570, 8u);
    if (slotIndex != 0xFFFFFFFFu) {
        ((void**)g_BSPlatform_Translations)[slotIndex] = newEntry;
    }
    return (char)(unsigned long long)g_BSPlatform_Translations;
}
