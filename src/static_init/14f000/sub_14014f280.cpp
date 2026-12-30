// name: IngredientItem::LoadSharedData  // src: LE_MAP (order: between 14014ef80 and 14014f320, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a 32-bit count, then for each item reads two u32 values and forwards the packed pair to sub_14014f8c0.
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>

extern "C" char DAT_1420766c8[];
extern "C" char BSTScatterTable_Insert_4f8c0(long long param_1, long long* param_2);  // 14014f8c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14014f280(BGSLoadGameBuffer* self) {
    unsigned int remaining = 0;
    self->LoadDataEndian(&remaining, 4);
    unsigned int result = remaining;
    while (remaining) {
        unsigned int highID = 0;
        remaining = result - 1;
        self->ReadTag3((int*)&highID);
        unsigned int lowID = 0;
        self->ReadTag3((int*)&lowID);
        unsigned long long pairKey[2];
        pairKey[0] = lowID | ((unsigned long long)highID << 0x20);
        char inserted;
        ((char (*)(long long, unsigned long long*, unsigned long long*, char*))&BSTScatterTable_Insert_4f8c0)(
            (long long)DAT_1420766c8, pairKey, pairKey, &inserted);
        result = remaining;
    }
    return result;
}
