// name: Register_hkaAnimationPreviewColorContainerTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with names, fn ptrs, size 0x20; static init)
// sub_1400dec80: registers the hkaAnimationPreviewColorContainer type-info record (names, fn ptrs, result, size 0x20).
#include "global_names.h"  // global names

namespace {
// Struct_1400dec80_DAT_14326fe90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400dec80_DAT_14326fe90 {
    char* className;                        // 00  src: GUESS (medium)
    char* scopedName;                        // 08  src: GUESS (medium)
    void* finishFunction;                        // 10  src: GUESS (medium)
    void* cleanupFunction;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    long long classSize;                    // 28  src: GUESS (medium)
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
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->className = str_hkaAnimationPreviewColorContainer;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->scopedName = str_hkaAnimationPreviewColorContainer_2;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->finishFunction = (void*)hkaAnimationPreviewColorContainer_dtor_facd0;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->cleanupFunction = (void*)sub_140bfacf0;
    ((Struct_1400dec80_DAT_14326fe90*)hkaAnimationPreviewColorContainerTypeInfo)->classSize = 0x20;
    return result;
}
