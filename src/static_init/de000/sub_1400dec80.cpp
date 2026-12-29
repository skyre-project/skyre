// name: Register_hkaAnimationPreviewColorContainerTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with names, fn ptrs, size 0x20; static init)
// sub_1400dec80: registers the hkaAnimationPreviewColorContainer type-info record (names, fn ptrs, result, size 0x20).
#include "global_names.h"  // global names

namespace {
// Struct_1400dec80_DAT_14326fe90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400dec80_DAT_14326fe90 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1400dec80_DAT_14326fe90) == 0x30, "Struct_1400dec80_DAT_14326fe90 layout");
}
extern "C" void* GetGlobal_fbb70();  // 140bfbb70
extern "C" void hkaAnimationPreviewColorContainer_dtor_facd0(char* a);  // 140bfacd0
extern "C" void sub_140bfacf0(char* a);
extern "C" char DAT_14326fe90[];
extern "C" char str_141a0bda0[];
extern "C" char str_141a0bdc8[];

extern "C" void* sub_1400dec80() {
    void* result = GetGlobal_fbb70();
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->unk20 = result;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->unk00 = str_hkaAnimationPreviewColorContainer;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->unk08 = str_hkaAnimationPreviewColorContainer_2;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->unk10 = (void*)hkaAnimationPreviewColorContainer_dtor_facd0;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->unk18 = (void*)sub_140bfacf0;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->unk28 = 0x20;
    return result;
}
