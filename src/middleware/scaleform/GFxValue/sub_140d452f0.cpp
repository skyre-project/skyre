// name: GArrayBase<GArrayData<GFxASCharacter*>>::Clear  // src: GUESS (confidence: medium) (sets the size to 0 and frees the block)
// sub_140d452f0: reset 3-qword state object (release via global vtbl+0x60 / sub_140d50060), returns result
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d452f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d452f0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140d452f0_a1) == 0x18, "Struct_140d452f0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GArrayDataBase_Reserve_50060(void*, void*, unsigned long long);  // 140d50060

extern "C" long long sub_140d452f0(Struct_140d452f0_a1* a1) {
    s64 result = a1->unk10;
    if (a1->unk08) {
        if (((unsigned long long)result & 0xFFFFFFFFFFFFFFFEULL) != 0) {
            if (a1->unk00) {
                GMemoryHeap* obj = GMemory_pGlobalHeap;
                result = ((long long (*)(void*, void*))obj->vtbl->Free)(obj, (void*)(a1->unk00));
                a1->unk00 = 0;
            }
            a1->unk10 = 0;
            a1->unk08 = 0;
            return result;
        }
        a1->unk08 = 0;
        return result;
    } else {
        if (result == 0) {
            result = GArrayDataBase_Reserve_50060(a1, a1, 0);
            a1->unk08 = 0;
            return result;
        }
        a1->unk08 = 0;
        return result;
    }
}
