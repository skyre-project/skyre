// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0 of vtable 141ade898, RTTI std::_Func_impl_no_alloc<lambda_bdc90a1f...>; MSVC _Func_base slot order)
// sub_1412c2910: copies the callable into the buffer of another std::function: its vtable and the two captured pointers.
// Virtual (slot 0 of std::_Func_impl_no_alloc<lambda_bdc90a1f2ded0bb10cb0ca84e1e02309, void, BSPlatform::BNetResult, unsigned __int64,
// BSTArray<BSPlatform::BSUserContent>>, vtable 141ade898). Reach: the lambda is made in sub_1412bdab0 (user content list query); copied with that std::function.

namespace {
// TwoPointerCallable: the lambda object: two captured pointers; src: SHAPE
struct TwoPointerCallable {
    const void* vtable;                 // 00
    void* first;                        // 08
    void* second;                       // 10
};
static_assert(sizeof(TwoPointerCallable) == 0x18, "TwoPointerCallable layout");
}  // namespace

extern "C" const char vtbl_141ade898[];

extern "C" TwoPointerCallable* sub_1412c2910(const TwoPointerCallable* self, TwoPointerCallable* where) {
    where->vtable = vtbl_141ade898;
    where->first = self->first;
    where->second = self->second;
    return where;
}
