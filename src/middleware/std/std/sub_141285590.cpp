// name: std::_Func_impl_no_alloc::_Do_call_141285590  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,char const *>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141285590: stores *a2 into **(int**)(a1 + 8) and if 0 and *a4 non-empty, sets BSString at *(a1 + 0x10)
#include <stdint.h>

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

namespace {
struct Context141285590 {
    void* pad00;
    int* outVal;
    BSStr* outStr;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141285590(Context141285590* self /* src: GUESS (medium) */, const int* keyId /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, const char* const* textPtr /* src: GUESS (medium) */) {
    (void)unusedArg;
    int errorCode = *keyId;
    const char* messageText = *textPtr;
    *self->outVal = errorCode;
    if (!errorCode && messageText && *messageText) {
        BSString_Set_0d710(self->outStr, messageText, 0);
    }
}
