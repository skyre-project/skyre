// name: std::_Func_impl_no_alloc::_Copy_1405ade40  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<<lambda_2ae18812d988cfa360817fe04af29e22>,void,bool>)
// sub_1405ade40: construct _Func_impl_no_alloc<lambda, void, bool> at a2 from a1's captured state; returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_1405ade40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ade40_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedVector[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ade40_a1) == 0x10, "Struct_1405ade40_a1 layout");
}

namespace {
// Struct_1405ade40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ade40_a2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char capturedVector[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ade40_a2) == 0x10, "Struct_1405ade40_a2 layout");
}
extern "C" char DAT_1418f3770[];
extern "C" void std_vector_T_ctor_acd00(void* dst, void* src);  // 1405acd00

extern "C" void* sub_1405ade40(Struct_1405ade40_a1* source /* src: GUESS (medium) */, Struct_1405ade40_a2* dest /* src: GUESS (medium) */) {
    dest->vtbl = std_Func_impl_no_alloc_lambda_2ae18812d988cfa360817fe04af29e22_void_bool_vftable;
    std_vector_T_ctor_acd00(&dest->capturedVector, &source->capturedVector);
    return dest;
}
