// name: std::_Func_impl_no_alloc::_Do_call_1412b1710  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,char const *,char const *>)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1412b1710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1710_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1412b1710_a1) == 0x20, "Struct_1412b1710_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

// sub_1412b1710: store *a2 into *(a1->+8); if zero, call sub_14010d710 on a1->+0x10 and a1->+0x18; return low byte of result.
extern "C" void sub_1412b1710(Struct_1412b1710_a1* self /* src: GUESS (medium) */, int* a2, long long unusedArg /* src: GUESS (low) */, char** a4, char** a5) {
    int errorCode = *a2;
    char* v7 = *a4;
    char* valueText = *a5;
    int* unk08 = (int*)self->unk08;
    *unk08 = errorCode;
    if (!errorCode) {
        BSString_Set_0d710((BSStr*)self->unk10, v7, 0);
        BSString_Set_0d710((BSStr*)self->unk18, valueText, 0);
    }
}
