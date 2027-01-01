// name: std::_Func_impl_no_alloc::_Do_call_1405fdf20  // src: GUESS (confidence: medium) (passes its arguments on to the stored function pointer; the call slot of a std::function's vtable)
// Calls the function that a std::function holds.
namespace {
struct Callable {
    const void* vtbl;                   // 00
    void (*target)(unsigned error, long long first, long long second, long long third);  // 08
};
}

extern "C" void sub_1405fdf20(const Callable* self, const unsigned* error, const long long* first, const long long* second, const long long* third) noexcept {
    self->target(*error, *first, *second, *third);
}
