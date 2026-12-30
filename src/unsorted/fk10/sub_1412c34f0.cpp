// name: std::_Func_impl_no_alloc<lambda_f9fed838>::_Do_call  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_f9fed838dd5c57d1ab73ed7dfab6f2b4>,void,BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::BSUserContent> const &>; calls ContentQuery::OnPageReceived)
// sub_1412c34f0: forwards (*(a1 + 8), *a2, *a3, a4) to sub_1412c1200
#include "skd_ints.h"

// Opaque_1412c34f0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c34f0_a4;

namespace {
// Struct_1412c34f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c34f0_a1 {
    unsigned char _pad_0[0x8];
    void* query;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c34f0_a1) == 0x10, "Struct_1412c34f0_a1 layout");
}

extern "C" long long BSPlatform_BNet_ContentQuery_OnRequestDone(char* self, int result, unsigned long long operation, char* found);  // 1412c1200

extern "C" long long sub_1412c34f0(Struct_1412c34f0_a1* object /* src: GUESS (low) */, int* index /* src: GUESS (low) */, u64* page /* src: GUESS (medium) */, Opaque_1412c34f0_a4* output /* src: GUESS (low) */) {
    return BSPlatform_BNet_ContentQuery_OnRequestDone((char*)object->query, *index, *page, (char*)output);
}
