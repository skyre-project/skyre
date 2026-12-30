// name: std::_Func_impl_no_alloc<lambda_558dbc05>::_Do_call  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_558dbc05176e681898996975ea8f068c>,void,BSPlatform::BNetResult,unsigned __int64,BSPlatform::BSUserContent const &>; calls BSPlatform::ContentQuery::OnAnswer)
// sub_1412c33b0: wrapper forwarding dereferenced args to sub_1412c2400
#include "skd_ints.h"

// Opaque_1412c33b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c33b0_a4;

namespace {
// Struct_1412c33b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c33b0_a1 {
    unsigned char _pad_0[0x8];
    void* query;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c33b0_a1) == 0x10, "Struct_1412c33b0_a1 layout");
}

extern "C" long long BSPlatform_ContentQuery_OnAnswer(char* self, int partResult, long long part, void* content);  // 1412c2400

extern "C" long long sub_1412c33b0(Struct_1412c33b0_a1* object /* src: GUESS (low) */, int* index /* src: GUESS (low) */, s64* page /* src: GUESS (medium) */, Opaque_1412c33b0_a4* output /* src: GUESS (low) */) {
    return BSPlatform_ContentQuery_OnAnswer((char*)object->query, *index, *page, output);
}
