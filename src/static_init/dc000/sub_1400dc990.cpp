// name: BSDecomposeVectorModifier::InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot RTTI record: name strings, two function pointers, size 0x70, parent from sub_140bb024)
// sub_1400dc990: init 6-slot type-info record for BSDecomposeVectorModifier (size 0x70)
#include "global_names.h"  // global names

namespace {
// Struct_1400dc990_DAT_143266970: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400dc990_DAT_143266970 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1400dc990_DAT_143266970) == 0x30, "Struct_1400dc990_DAT_143266970 layout");
}
extern "C" void* BSDecomposeVectorModifier_getVtable(void);  // 140bb0240
extern "C" void sub_140bafdc0(char* a);
extern "C" void sub_140bafdd0(char* a);
extern "C" char DAT_143266970[];
extern "C" char DAT_141a00dc8[];
extern "C" char str_141a00e48[];

extern "C" void* sub_1400dc990(void) {
    void* result = BSDecomposeVectorModifier_getVtable();
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->unk20 = result;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->unk00 = (void*)str_BSDecomposeVectorModifier;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->unk08 = (void*)str_BSDecomposeVectorModifier_2;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->unk10 = (void*)sub_140bafdc0;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->unk18 = (void*)sub_140bafdd0;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->unk28 = 0x70;
    return result;
}
