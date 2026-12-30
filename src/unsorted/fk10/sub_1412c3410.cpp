// name: std::_Func_impl_no_alloc<lambda_bd4587c5>::_Do_call  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_bd4587c5bcdedc284e65124eb2a89b37>,void,BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::BSUserContent> const &>; calls ContentQuery::OnPageReceived)
// Forwards dereferenced wrapper arguments and a4 to sub_1412c1200.
#include "skd_ints.h"

// Opaque_1412c3410_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c3410_a4;

namespace {
// Struct_1412c3410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c3410_a1 {
    unsigned char _pad_0[0x8];
    void* query;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c3410_a1) == 0x10, "Struct_1412c3410_a1 layout");
}

extern "C" long long BSPlatform_BNet_ContentQuery_OnRequestDone(char* self, int result, unsigned long long operation, char* found);  // 1412c1200

extern "C" long long sub_1412c3410(Struct_1412c3410_a1* object /* src: GUESS (low) */, int* index /* src: GUESS (low) */, u64* page /* src: GUESS (medium) */, Opaque_1412c3410_a4* output /* src: GUESS (low) */) {
    return BSPlatform_BNet_ContentQuery_OnRequestDone((char*)object->query, *index, *page, (char*)output);
}
