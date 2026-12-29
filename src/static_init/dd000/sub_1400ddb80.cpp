// name: BSiStateTaggingGenerator_InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record at DAT_143266770 with name, parent, and function pointers, returns t)
// sub_1400ddb80: init BSiStateTaggingGenerator type-info record (6 slots, size 0x60)
#include "global_names.h"  // global names

namespace {
// Struct_1400ddb80_DAT_143266770: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400ddb80_DAT_143266770 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1400ddb80_DAT_143266770) == 0x30, "Struct_1400ddb80_DAT_143266770 layout");
}
extern "C" void* BSiStateTaggingGenerator_getVtable(void);  // 140bb04d0
extern "C" void sub_140bafd00(char* a);
extern "C" void sub_140bafd10(char* a);
extern "C" char DAT_141a02400[];
extern "C" char DAT_141a02838[];
extern "C" char DAT_143266770[];

extern "C" void* sub_1400ddb80(void) {
    void* r = BSiStateTaggingGenerator_getVtable();
    ((Struct_1400ddb80_DAT_143266770*)BSiStateTaggingGeneratorTypeInfo)->unk20 = r;
    *(const char**)&((Struct_1400ddb80_DAT_143266770*)BSiStateTaggingGeneratorTypeInfo)->unk00 = str_BSiStateTaggingGenerator;
    *(const char**)&((Struct_1400ddb80_DAT_143266770*)BSiStateTaggingGeneratorTypeInfo)->unk08 = str_BSiStateTaggingGenerator_2;
    ((Struct_1400ddb80_DAT_143266770*)BSiStateTaggingGeneratorTypeInfo)->unk10 = (void*)sub_140bafd00;
    ((Struct_1400ddb80_DAT_143266770*)BSiStateTaggingGeneratorTypeInfo)->unk18 = (void*)sub_140bafd10;
    ((Struct_1400ddb80_DAT_143266770*)BSiStateTaggingGeneratorTypeInfo)->unk28 = 0x60;
    return r;
}
