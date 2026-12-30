// name: std::_Func_impl_no_alloc::_Do_call_1412b1710  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,char const *,char const *>)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1412b1710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1710_a1 {
    unsigned char _pad_0[0x8];
    void* errorCode;                        // 08  src: GUESS (medium)
    void* primaryText;                        // 10  src: GUESS (medium)
    void* valueText;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1710_a1) == 0x20, "Struct_1412b1710_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

// sub_1412b1710: store *keyId into *(a1->+8); if zero, call sub_14010d710 on a1->+0x10 and a1->+0x18; return low byte of result.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412b1710(Struct_1412b1710_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, char** firstText /* src: GUESS (low) */, char** secondText /* src: GUESS (low) */) {
    int errorCode = *keyId;
    char* primaryText = *firstText;
    char* valueText = *secondText;
    int* unk08 = (int*)self->errorCode;
    *unk08 = errorCode;
    if (!errorCode) {
        BSString_Set_0d710((BSStr*)self->primaryText, primaryText, 0);
        BSString_Set_0d710((BSStr*)self->valueText, valueText, 0);
    }
}
