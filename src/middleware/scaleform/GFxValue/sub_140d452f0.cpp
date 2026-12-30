// name: GArrayBase<GArrayData<GFxASCharacter*>>::Clear  // src: GUESS (confidence: medium) (sets the size to 0 and frees the block)
// sub_140d452f0: reset 3-qword state object (release via global vtbl+0x60 / sub_140d50060), returns result
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d452f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d452f0_a1 {
    unsigned long long elements;           // 00  src: GUESS (medium)
    unsigned long long elementCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d452f0_a1) == 0x18, "Struct_140d452f0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GArrayDataBase_Reserve_50060(void*, void*, unsigned long long);  // 140d50060

extern "C" long long sub_140d452f0(Struct_140d452f0_a1* dataBlock /* src: GUESS (high) */) {
    s64 result = dataBlock->capacity;
    if (dataBlock->elementCount) {
        if (((unsigned long long)result & 0xFFFFFFFFFFFFFFFEULL) != 0) {
            if (dataBlock->elements) {
                GMemoryHeap* obj = GMemory_pGlobalHeap;
                result = ((long long (*)(void*, void*))obj->vtbl->Free)(obj, (void*)(dataBlock->elements));
                dataBlock->elements = 0;
            }
            dataBlock->capacity = 0;
            dataBlock->elementCount = 0;
            return result;
        }
        dataBlock->elementCount = 0;
        return result;
    } else {
        if (result == 0) {
            result = GArrayDataBase_Reserve_50060(dataBlock, dataBlock, 0);
            dataBlock->elementCount = 0;
            return result;
        }
        dataBlock->elementCount = 0;
        return result;
    }
}
