// name: std::_Func_impl_no_alloc::_Do_call  // src: GUESS (confidence: high) (slot 2 of vtable 141acd750, RTTI std::_Func_impl_no_alloc<lambda_25dd7bd3...>; MSVC _Func_base slot order)
// sub_14125a960: the lambda body: stores the result and the flag of the finished Bethesda.net call through its captured pointers.
// Virtual (slot 2 of std::_Func_impl_no_alloc<lambda_25dd7bd36f4ce5cbdf46332e97a46139, void, BSPlatform::BNetResult, unsigned __int64, bool>, vtable 141acd750).
// Reach: the lambda is made in sub_141254150 (BSPlatform Bethesda.net call); runs when that call answers (Creations menu / mod services).

namespace {
// ResultFlagCallable: the lambda object; src: SHAPE
struct ResultFlagCallable {
    const void* vtable;                 // 00
    int* result;                        // 08  BSPlatform::BNetResult
    bool* flag;                         // 10
};
static_assert(sizeof(ResultFlagCallable) == 0x18, "ResultFlagCallable layout");
}  // namespace

extern "C" void sub_14125a960(ResultFlagCallable* self, const int* result, const unsigned long long* id, const bool* flag) {
    int answer = *result;
    bool value = *flag;
    *self->result = answer;
    *self->flag = value;
}
