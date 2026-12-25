// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 1 of vtable 141acd750, RTTI std::_Func_impl_no_alloc<lambda_25dd7bd3...>; MSVC _Func_base slot order)
// sub_14125aa70: moves the callable into the buffer of another std::function: its vtable and the two captured pointers.
// Virtual (slot 1 of std::_Func_impl_no_alloc<lambda_25dd7bd36f4ce5cbdf46332e97a46139, void, BSPlatform::BNetResult, unsigned __int64, bool>, vtable 141acd750).
// Reach: the lambda is made in sub_141254150 (Bethesda.net call that waits for a result + flag); moved when that std::function is moved.

namespace {
// ResultFlagCallable: the lambda object: it stores the call's result and flag through two captured pointers; src: SHAPE
struct ResultFlagCallable {
    const void* vtable;                 // 00
    int* result;                        // 08  BSPlatform::BNetResult
    bool* flag;                         // 10
};
static_assert(sizeof(ResultFlagCallable) == 0x18, "ResultFlagCallable layout");
}  // namespace

extern "C" const char vtbl_141acd750[];

extern "C" ResultFlagCallable* sub_14125aa70(ResultFlagCallable* self, ResultFlagCallable* where) {
    where->vtable = vtbl_141acd750;
    where->result = self->result;
    where->flag = self->flag;
    return where;
}
