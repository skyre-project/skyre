// name: GetOrCreateNamedFormArray  // src: GUESS (confidence: medium) (looks up name in owner+8 map, on miss allocates 0x48-byte NiFormArray pair and registers it in owner)
// Keyed lookup in map a1+8; on miss, allocate and init a NiFormArray pair, register it in map a1+0x10, return it.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/NiFormArray.h"

extern "C" void NiTLargeArray_SetSize_4afc0(NiFormArray* self, unsigned int newCapacity);  // 14024afc0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1403b9ce0_newArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b9ce0_newArr {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x1C];          // 20  src: SHAPE (embedded object: address only)
    int unk3C;                          // 3C
    void* name;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b9ce0_newArr) == 0x48, "Struct_1403b9ce0_newArr layout");
}
extern "C" unsigned char BSTHashMap_Find_bb040(void* map, void* key, void* out);  // 1403bb040
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char BSTScatterTable_BSFixedString_u64_InsertOrAssign_ba5f0(void* self, void* key, void* a, void* b);  // 1403ba5f0
extern "C" char DAT_14182ce30[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_1431e0170;

extern "C" NiFormArray* sub_1403b9ce0(char* owner /* src: GUESS (low) */, clib::BSFixedString* name /* src: GUESS (medium) */) {
    NiFormArray* found = 0;  // src: GUESS (high) lookup hit result
    NiFormArray* lookupOut = 0;  // src: GUESS (medium) out-param of map lookup
    char* nameStr = name->data;  // src: GUESS (medium) first char of key string
    if (nameStr && *nameStr) {
        BSTHashMap_Find_bb040(owner + 8, name, &lookupOut);
        found = lookupOut;
    }
    if (!found) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiFormArray* newArr = (NiFormArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) allocation
        NiFormArray* newArrBits = newArr;  // src: GUESS (low) saved pointer value
        lookupOut = newArrBits;
        if (newArr) {
            // Raw 8-byte writes at +0x10/+0x8 don't match the header's 4-byte fields, so stay with offsets.
            (*(long long*)&newArr->_capacity) = 0;  // src: GUESS (confidence: medium) (read off the code: member NiFormArray)
            newArr->_growthSize = 1;
            newArr->_size = 0;
            newArr->_data = 0;
            (*(void**)newArr) = NiFormArray_vftable;
            NiFormArray* second = (NiFormArray*)((Struct_1403b9ce0_newArr*)newArr)->unk20;  // src: GUESS (low) second inline array at +0x20
            NiFormArray* secondBits = second;  // src: GUESS (low) saved pointer value
            *(long long*)&second->_capacity = 0;
            second->_growthSize = 1;
            second->_size = 0;
            second->_data = 0;
            *(void**)second = NiFormArray_vftable;
            BSFixedString_ctor_b1040(&((Struct_1403b9ce0_newArr*)newArr)->name, name);
            NiTLargeArray_SetSize_4afc0(newArr, BGSAction_uiActionCount);
            newArr->_growthSize = 1;
            NiTLargeArray_SetSize_4afc0(second, 1u);
            (((Struct_1403b9ce0_newArr*)newArr)->unk3C) = 1;
        } else {
            newArrBits = 0;
        }
        NiFormArray* registerVal = newArrBits;  // src: GUESS (low) value passed to registration
        BSTScatterTable_BSFixedString_u64_InsertOrAssign_ba5f0(owner + 0x10, name, &registerVal, &lookupOut);
        return newArrBits;
    }
    return found;
}
