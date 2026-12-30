// name: BSDecomposeVectorModifier::InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot RTTI record: name strings, two function pointers, size 0x70, parent from sub_140bb024)
// sub_1400dc990: init 6-slot type-info record for BSDecomposeVectorModifier (size 0x70)
#include "global_names.h"  // global names

namespace {
// Struct_1400dc990_DAT_143266970: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400dc990_DAT_143266970 {
    void* className;                        // 00  src: GUESS (medium)
    void* scopedName;                        // 08  src: GUESS (medium)
    void* finishFunction;                        // 10  src: GUESS (medium)
    void* cleanupFunction;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    unsigned long long classSize;           // 28  src: GUESS (medium)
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
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->className = (void*)str_BSDecomposeVectorModifier;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->scopedName = (void*)str_BSDecomposeVectorModifier_2;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->finishFunction = (void*)sub_140bafdc0;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->cleanupFunction = (void*)sub_140bafdd0;
    ((Struct_1400dc990_DAT_143266970*)BSDecomposeVectorModifierTypeInfo)->classSize = 0x70;
    return result;
}
