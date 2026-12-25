// name: std::_Func_impl_no_alloc::_Do_call  // src: GUESS (confidence: high) (slot 2 of vtable 141ad87b0, RTTI std::_Func_impl_no_alloc<lambda_9c9513ac...>; MSVC _Func_base slot order)
// sub_1412b1780: the lambda body: stores the result of the finished Bethesda.net call, and the number it answered only when
// the call succeeded (result 0).
// Virtual (slot 2 of std::_Func_impl_no_alloc<lambda_9c9513acee83105d52dafa92ec70d9fe, void, BSPlatform::BNetResult, unsigned __int64, int>, vtable 141ad87b0).
// Reach: the lambda is made in sub_1412a6280 (BSPlatform Bethesda.net call answering a number); runs when the call answers (Creations menu).

namespace {
// ResultCountCallable: the lambda object; src: SHAPE
struct ResultCountCallable {
    const void* vtable;                 // 00
    int* result;                        // 08  BSPlatform::BNetResult
    int* count;                         // 10
};
static_assert(sizeof(ResultCountCallable) == 0x18, "ResultCountCallable layout");
const int kResultOk = 0;
}  // namespace

extern "C" void sub_1412b1780(ResultCountCallable* self, const int* result, const unsigned long long* id, const int* count) {
    int answer = *result;
    int value = *count;
    *self->result = answer;
    if (answer == kResultOk)
        *self->count = value;
}
