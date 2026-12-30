// name: ReleaseGFxEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing GFx objects via ObjectRelease, then resets the array and tail-call)
// sub_14091bc20: walk 0x18-byte entries (flag 0x40 -> release), reset array via sub_140ce11f0, tail-call sub_140ce0ca0.
#include "types/GFxValue.h"

namespace {
// Struct_14091bc20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091bc20_entry {
    unsigned char _pad_0[0x18];
    unsigned char nextValue[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14091bc20_entry) == 0x20, "Struct_14091bc20_entry layout");
}

namespace {
// Struct_14091bc20_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091bc20_arr {
    unsigned char _pad_0[0x8];
    void* values;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char valueCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091bc20_arr) == 0x20, "Struct_14091bc20_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
// sub_140cf6890 is GFxValue::ObjectInterface::ObjectRelease
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* entry /* src: GUESS (medium) */, void* payload /* src: GUESS (low) */);  // 140cf6890

namespace {
struct Guard {
    char* arr;  // src: GUESS (medium)
    unsigned* count;  // src: GUESS (medium)
    ~Guard() {
        BSScrapArrayAllocator_Deallocate(arr);
        *count = 0;
    }
};
}

extern "C" void* sub_14091bc20(Struct_14091bc20_arr* arr /* src: GUESS (medium) */) {
    // entries array at +0x8, count at +0x18
    GFxValue* entry = (GFxValue*)arr->values;  // src: GUESS (medium) [retyped entry -> GFxValue: GUESS (confidence: medium), read off the code]
    unsigned* count = (unsigned*)&arr->valueCount;  // src: GUESS (medium)
    if (entry) {
        Guard guard = {(char*)arr, count};  // src: GUESS (low)
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium)
            do {
                // flag 0x40 marks an entry that still owns a GFx object
                if ((entry->Type >> 6) & 1) {
                    GFxValue_ObjectInterface_ObjectRelease(*(void**)entry, entry, (*(int**)&entry->Value));
                    *(void**)entry = 0;
                }
                entry = (GFxValue*)((Struct_14091bc20_entry*)entry)->nextValue;
                --remaining;
            } while (remaining);
        }
    }
    return reinterpret_cast<void* (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&arr->valueCount);
}
