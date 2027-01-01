// name: std::_Func_impl_no_alloc::_Do_call_1405fde20  // src: GUESS (confidence: medium) (passes its arguments on to the stored function pointer; the call slot of a std::function's vtable)
// Calls the function that a std::function holds. The last argument is an object and stays a reference.
namespace {
struct Callable {
    const void* vtbl;                                                   // 00
    void (*target)(unsigned error, long long operation, void* answer);  // 08
};
}

extern "C" void sub_1405fde20(const Callable* self, const unsigned* error, const long long* operation, void* answer) noexcept {
    self->target(*error, *operation, answer);
}
