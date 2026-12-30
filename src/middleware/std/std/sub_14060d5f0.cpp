// name: std::_Func_impl_no_alloc::_Do_call_14060d5f0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14060d5f0: forwards (this+8, *a2 as int, *a3 as qword, a4) to sub_14060d340 and returns its result.

namespace {
// Struct_14060d5f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060d5f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char saveFileList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14060d5f0_a1) == 0x10, "Struct_14060d5f0_a1 layout");
}
extern "C" long long SaveFileList_FlushRecords(void*, int, long long, long long);  // 14060d340

extern "C" long long sub_14060d5f0(Struct_14060d5f0_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, long long* records /* src: GUESS (medium) */, long long recList /* src: GUESS (medium) */) {
    try {
        return SaveFileList_FlushRecords(&self->saveFileList, *keyId, *records, recList);
    } catch (...) {
        throw;
    }
}
