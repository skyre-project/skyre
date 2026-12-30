// name: std::_Func_impl_no_alloc<lambda_272eb9f9>::_Do_call  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_272eb9f99de14b04e8a95a64d1179f9a>,void,BSPlatform::BNetResult,unsigned __int64,BSTArray<unsigned __int64> const &>)
// sub_14133c090: tail-call thunk to sub_141337a90 with a1+8, *a2, *a3, a4

namespace {
// Struct_14133c090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c090_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133c090_a1) == 0x10, "Struct_14133c090_a1 layout");
}

// Opaque_14133c090_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133c090_a4;

namespace {
// Struct_14133c090_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c090_a3 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14133c090_a3) == 0x8, "Struct_14133c090_a3 layout");
}

extern "C" void sub_141337a90(void* self, int forceFlag, void* argRef, void* query);

extern "C" void sub_14133c090(Struct_14133c090_a1* object /* src: GUESS (low) */, int* index /* src: GUESS (low) */, Struct_14133c090_a3* page /* src: GUESS (medium) */, Opaque_14133c090_a4* output /* src: GUESS (low) */) {
    sub_141337a90(&object->unk08, *index, page->unk00, output);
}
