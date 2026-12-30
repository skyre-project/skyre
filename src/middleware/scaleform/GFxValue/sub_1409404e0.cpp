// name: ItemList_AddCategories  // src: GUESS (confidence: medium) (adds text, filter flag and state for each of ten item categories to an array)
// sub_1409404e0: pushes 10 triples of (string, number, bool) GFxValues to an array
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long long sub_140942700(char* container, char* element);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p) throw(...);  // 140cf6890

extern "C" char* DAT_1420ad688;
extern "C" char* DAT_1420ad6a0;
extern "C" char* DAT_1420ad6b8;
extern "C" char* DAT_1420ad6d0;
extern "C" char* DAT_1420ad6e8;
extern "C" char* DAT_1420ad700;
extern "C" char* DAT_1420ad718;
extern "C" char* DAT_1420ad730;
extern "C" char* DAT_1420ad748;
extern "C" char* DAT_1420aec90;

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        double NValue;
        bool BValue;
        const char* pString;
        int* pData;
    };

    __forceinline GFxValue(const char* s) : pObjectInterface(nullptr), Type(4) {
        pString = s;
    }
    __forceinline GFxValue(double d) : pObjectInterface(nullptr), Type(3) {
        NValue = d;
    }
    __forceinline GFxValue(bool b) : pObjectInterface(nullptr), Type(2) {
        BValue = b;
    }
    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
        }
    }
};

__forceinline void PushBack(char* arr, const GFxValue& v) {
    sub_140942700(arr, (char*)&v);
}
}

extern "C" void sub_1409404e0(char* list /* src: GUESS (medium) */, const char* filterName /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    if (!filterName || !*filterName)
        filterName = sAllItems;

    PushBack(list, GFxValue(filterName));
    PushBack(list, GFxValue((double)(flag ? 0xFFC00 : 0x3FF)));
    PushBack(list, GFxValue(true));

    PushBack(list, GFxValue((const char*)sWeapons));
    PushBack(list, GFxValue((double)(flag ? 0x800 : 2)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sApparel));
    PushBack(list, GFxValue((double)(flag ? 0x1000 : 4)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sPotions));
    PushBack(list, GFxValue((double)(flag ? 0x2000 : 8)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sScrolls));
    PushBack(list, GFxValue((double)(flag ? 0x4000 : 0x10)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sFood));
    PushBack(list, GFxValue((double)(flag ? 0x8000 : 0x20)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sIngredients));
    PushBack(list, GFxValue((double)(flag ? 0x10000 : 0x40)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sBooks));
    PushBack(list, GFxValue((double)(flag ? 0x20000 : 0x80)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sKeys));
    PushBack(list, GFxValue((double)(flag ? 0x40000 : 0x100)));
    PushBack(list, GFxValue(false));

    PushBack(list, GFxValue((const char*)sMisc));
    PushBack(list, GFxValue((double)(flag ? 0x80000 : 0x200)));
    PushBack(list, GFxValue(false));
}
