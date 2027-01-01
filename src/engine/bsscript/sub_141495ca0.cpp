// name: QuickSortStringKeyedEntries  // src: GUESS (confidence: medium) (recursive partition sort on 16-byte entries, keyed by _stricmp, called from LinkClass)
#include "types/BSScript__ObjectTypeInfo.h"
#include <string.h>

namespace {
// Struct_141495ca0_right: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141495ca0_right {
    unsigned char _pad_0[0x8];
    void* payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141495ca0_right) == 0x10, "Struct_141495ca0_right layout");
}

namespace {
// Struct_141495ca0_pivotSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495ca0_pivotSlot {
    void* pivotKey;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141495ca0_pivotSlot) == 0x8, "Struct_141495ca0_pivotSlot layout");
}

// Recursive partition/quicksort over 16-byte {key, value} entries keyed by case-insensitive string compare.
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" void BSScript_SwapVariableInfo(void* a, void* b);  // 1414953e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" int sub_141495ca0(BSScript__ObjectTypeInfo* context /* src: GUESS (low) */, char** entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int remaining = count;  // src: GUESS (medium)
    int order = 0;  // src: GUESS (medium)
    if (count != 2) {
        for (;;) {
            Struct_141495ca0_pivotSlot* pivotSlot = (Struct_141495ca0_pivotSlot*)(entries + 2 * (remaining >> 1));  // src: GUESS (medium)
            const char* pivotKey = (char*)pivotSlot->pivotKey;  // src: GUESS (medium)
            BSScript_SwapVariableInfo(entries, pivotSlot);
            char** left = entries + 2;  // src: GUESS (medium)
            Struct_141495ca0_right* right = (Struct_141495ca0_right*)(entries + 2 * remaining - 2);  // src: GUESS (medium)
        L3:
            while (_stricmp(pivotKey, *(char**)right) < 0)
                --right;
            while ((unsigned long long)left < (unsigned long long)right) {
                if (_stricmp(pivotKey, *left) <= 0) {
                    void* swapTmp[2];  // src: GUESS (medium)
                    BSFixedString_ctor_b1040(swapTmp, right);
                    swapTmp[1] = right->payload;
                    BSFixedString_assign_b11e0(right, left);
                    right->payload = left[1];
                    BSFixedString_assign_b11e0(left, swapTmp);
                    left[1] = (char*)swapTmp[1];
                    BSFixedString_Release(swapTmp);
                    goto L3;
                }
                left += 2;
            }
            BSScript_SwapVariableInfo(entries, right);
            // Left partition size in entries; recurse on it when it has 2 or more.
            unsigned int leftCount = ((unsigned long long)right - (unsigned long long)entries) >> 4;  // src: GUESS (medium)
            if (leftCount >= 2)
                order = sub_141495ca0(context, entries, leftCount);  // src: GUESS (low)
            unsigned int rightCount = remaining - leftCount;  // src: GUESS (medium)
            if (rightCount <= 2)
                return order;  // src: GUESS (low)
            remaining = rightCount - 1;
            entries += 2 * leftCount + 2;
            if (remaining == 2)
                break;
        }
    }
    order = _stricmp(entries[0], entries[2]);
    if (order > 0) {
        BSScript_SwapVariableInfo(entries, entries + 2);
        return order;  // src: GUESS (low)
    }
    return order;  // src: GUESS (low)
}
