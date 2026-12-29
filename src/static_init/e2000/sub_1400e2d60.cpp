// name: Init_hkxSparselyAnimatedEnumTypeInfo  // src: GUESS (confidence: medium) (fills six slots of a static type-info record with name, vtable-like callbacks, size 0x38, and return)
// sub_1400e2d60: init hkxSparselyAnimatedEnum type-info record (6 slots) at DAT_143272000
#include "global_names.h"  // global names

namespace {
// Struct_1400e2d60_DAT_143272000: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e2d60_DAT_143272000 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1400e2d60_DAT_143272000) == 0x30, "Struct_1400e2d60_DAT_143272000 layout");
}
extern "C" void* GetGlobal_498a0();  // 140c498a0
extern "C" void hkxSparselyAnimatedEnum_dtor_47070(char* a);  // 140c47070
extern "C" void sub_140c47090(char* a);
extern "C" char DAT_143272000[];
extern "C" char DAT_141a153e0[];
extern "C" char DAT_141a153f8[];

extern "C" void* sub_1400e2d60() {
    void* r = GetGlobal_498a0();
    ((Struct_1400e2d60_DAT_143272000*)hkxSparselyAnimatedEnumTypeInfo)->unk20 = r;
    ((Struct_1400e2d60_DAT_143272000*)hkxSparselyAnimatedEnumTypeInfo)->unk00 = (void*)str_hkxSparselyAnimatedEnum;
    ((Struct_1400e2d60_DAT_143272000*)hkxSparselyAnimatedEnumTypeInfo)->unk08 = (void*)str_hkxSparselyAnimatedEnum_2;
    ((Struct_1400e2d60_DAT_143272000*)hkxSparselyAnimatedEnumTypeInfo)->unk10 = (void*)hkxSparselyAnimatedEnum_dtor_47070;
    ((Struct_1400e2d60_DAT_143272000*)hkxSparselyAnimatedEnumTypeInfo)->unk18 = (void*)sub_140c47090;
    ((Struct_1400e2d60_DAT_143272000*)hkxSparselyAnimatedEnumTypeInfo)->unk28 = 0x38;
    return r;
}
