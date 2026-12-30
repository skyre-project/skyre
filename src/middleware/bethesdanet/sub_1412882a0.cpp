// name: BSPlatform::CatalogBundle::CatalogBundle  // src: GUESS (confidence: medium) (moves a 0x178 record: the catalog item part, then a name and the vector of the bundle's items)
// Moves the 3-qword block at +0x160 from a3 to a2, resets a2's +0x150 string from a3's; returns last qword.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412882a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412882a0_a2 {
    unsigned char _pad_0[0x150];
    void* text;                       // 150  src: GUESS (low)
    unsigned int textLength;                // 158  src: GUESS (low)
    unsigned char _pad_15C[0x4];
    long long itemsBegin;                   // 160  src: GUESS (low)
    long long itemsEnd;                   // 168  src: GUESS (low)
    long long itemsCapacity;                   // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_1412882a0_a2) == 0x178, "Struct_1412882a0_a2 layout");
}

namespace {
// Struct_1412882a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412882a0_a3 {
    unsigned char _pad_0[0x150];
    char* text;  // 150  src: GUESS (low)
    unsigned char _pad_158[0x8];
    long long itemsBegin;                   // 160  src: GUESS (low)
    long long itemsEnd;                   // 168  src: GUESS (low)
    long long itemsCapacity;                   // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_1412882a0_a3) == 0x178, "Struct_1412882a0_a3 layout");
}

extern "C" void BSPlatform_CatalogItem_ctor(void* a, void* b);  // 141288a20
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" long long sub_1412882a0(void* unusedArg /* src: GUESS (low) */, Struct_1412882a0_a2* object /* src: GUESS (low) */, Struct_1412882a0_a3* source /* src: GUESS (medium) */) {
    (void)unusedArg;
    try {
        BSPlatform_CatalogItem_ctor(object, source);
    } catch (...) { throw; }
    object->text = 0;
    object->textLength = 0;
    const char* v = source->text;
    if (!v) v = str_Empty_19;
    BSString_Set_0d710(&object->text, v, 0);
    object->itemsBegin = 0;
    object->itemsEnd = 0;
    object->itemsCapacity = 0;
    object->itemsBegin = source->itemsBegin;
    object->itemsEnd = source->itemsEnd;
    long long result = source->itemsCapacity;
    object->itemsCapacity = result;
    source->itemsBegin = 0;
    source->itemsEnd = 0;
    source->itemsCapacity = 0;
    return result;
}
