// BSScript__NF_util__NativeFunctionBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__NF_util__NativeFunctionBase.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414aa200_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aa200_base_2 {
    char* paramName;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414aa200_base_2) == 0x8, "Struct_1414aa200_base_2 layout");
}

namespace {
// Struct_1414aa200_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aa200_base {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414aa200_base) == 0xA8, "Struct_1414aa200_base layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_1433d39c0[];
extern "C" char DAT_1433d39c8[];
extern "C" char DAT_1433d39d0[];
extern "C" char DAT_1433d39d8[];
extern "C" char DAT_1433d39e0[];
extern "C" char DAT_1433d39e8[];
extern "C" char DAT_1433d39f0[];
extern "C" char DAT_1433d39f8[];
extern "C" char DAT_1433d3a00[];
extern "C" char DAT_1433d3a08[];
extern "C" char DAT_1433d3a10[];

// sub_1414aa200  name: BSScript::NF_util::NativeFunctionBase::InitParamNames  // src: FO4_PDB (BSScript::NF_util::NativeFunctionBase::InitParamNames, exact hash of the masked bytes, unique on both sides)
char** BSScript__NF_util__NativeFunctionBase::InitParamNames(unsigned int n) {
    SKD_FN(1414aa200);
    char** lastResult;  // src: GUESS (medium) return value of the most recent sub_140eb11e0 call
    Struct_1414aa200_base* base = (Struct_1414aa200_base*)*(char**)&this->_descTable;  // src: GUESS (medium) pointer stored at +0x30 (header types it as an inline array)
    if (n) lastResult = (char**)BSFixedString_assign_b11e0(&((Struct_1414aa200_base_2*)base)->paramName, g_strparam1);  // src: GUESS (low)
    if (n >= 2) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk10, g_strparam2);  // src: GUESS (low)
    if (n >= 3) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk20, g_strparam3);  // src: GUESS (low)
    if (n >= 4) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk30, g_strparam4);  // src: GUESS (low)
    if (n >= 5) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk40, g_strparam5);  // src: GUESS (low)
    if (n >= 6) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk50, g_strparam6);  // src: GUESS (low)
    if (n >= 7) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk60, g_strparam7);  // src: GUESS (low)
    if (n >= 8) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk70, g_strparam8);  // src: GUESS (low)
    if (n >= 9) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk80, g_strparam9);  // src: GUESS (low)
    if (n >= 10) lastResult = (char**)BSFixedString_assign_b11e0(&base->unk90, g_strparam10);  // src: GUESS (low)
    if (n >= 11) return (char**)BSFixedString_assign_b11e0(&base->unkA0, g_strparam11);
    return lastResult;  // src: GUESS (low)
}
