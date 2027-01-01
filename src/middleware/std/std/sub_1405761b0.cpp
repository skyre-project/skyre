// name: std::_Func_impl_no_alloc::_Do_call_1405761b0  // src: GUESS (confidence: high) (the call slot in the vtable of std::function<void(void*, bool, const char*, GFxValue&)> by the exe's RTTI)
// Calls the function that a std::function holds.
struct GFxValue;

namespace {
struct Callable {
    const void* vtbl;                   // 00
    void (*target)(void* context, bool flag, const char* text, GFxValue& value);  // 08
};
}

extern "C" void sub_1405761b0(const Callable* self, void* const* context, const bool* flag, const char* const* text, GFxValue& value) noexcept {
    self->target(*context, *flag, *text, value);
}
