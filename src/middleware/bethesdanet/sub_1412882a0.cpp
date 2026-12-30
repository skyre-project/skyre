// name: BSPlatform::CatalogBundle::CatalogBundle  // src: GUESS (confidence: medium) (moves a 0x178 record: the catalog item part, then a name and the vector of the bundle's items)
// Moves the 3-qword block at +0x160 from a3 to a2, resets a2's +0x150 string from a3's; returns last qword.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412882a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412882a0_a2 {
    unsigned char _pad_0[0x150];
    void* unk150;                       // 150
    unsigned int unk158;                // 158
    unsigned char _pad_15C[0x4];
    long long unk160;                   // 160
    long long unk168;                   // 168
    long long unk170;                   // 170
};
static_assert(sizeof(Struct_1412882a0_a2) == 0x178, "Struct_1412882a0_a2 layout");
}

namespace {
// Struct_1412882a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412882a0_a3 {
    unsigned char _pad_0[0x150];
    char* unk150;  // 150
    unsigned char _pad_158[0x8];
    long long unk160;                   // 160
    long long unk168;                   // 168
    long long unk170;                   // 170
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
    object->unk150 = 0;
    object->unk158 = 0;
    const char* v = source->unk150;
    if (!v) v = str_Empty_19;
    BSString_Set_0d710(&object->unk150, v, 0);
    object->unk160 = 0;
    object->unk168 = 0;
    object->unk170 = 0;
    object->unk160 = source->unk160;
    object->unk168 = source->unk168;
    long long result = source->unk170;
    object->unk170 = result;
    source->unk160 = 0;
    source->unk168 = 0;
    source->unk170 = 0;
    return result;
}
