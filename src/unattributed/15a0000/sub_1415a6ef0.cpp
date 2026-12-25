// name: _Thrd_sleep  // src: CRT_LIB (import thunk of the Visual C++ runtime function)
// sub_1415a6ef0: CRT thunk to _Thrd_sleep

// Opaque_1415a6ef0_xtime: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a6ef0_xtime;
extern "C" __declspec(dllimport) void _Thrd_sleep(const void*);

extern "C" void sub_1415a6ef0(const Opaque_1415a6ef0_xtime* xtime /* src: GUESS (medium) */) {
    _Thrd_sleep(xtime);
}
