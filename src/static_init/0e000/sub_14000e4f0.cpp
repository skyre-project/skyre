// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1421a36b0 from "self")
// Static-initializer thunk: constructs a global in place (ctor taking one data arg),
// then schedules its teardown with atexit. try/catch(...){dtor; throw;} models the
// unwind entry that makes retail home the -2 EH state (no hot-path cost).
extern "C" int atexit(void (__cdecl *)(void));

extern "C" char g_obj_1421a36b0[];
extern "C" const char g_arg_1417f4a78[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const void* arg);  // 140eb0f90
extern "C" void __cdecl BSFixedString_Release_On_40730();  // 141740730

extern "C" void sub_14000e4f0()
{
    try {
        BSFixedString_ctor_b0f90(g_obj_1421a36b0, g_arg_1417f4a78);
    } catch (...) {
        BSFixedString_Release_On_40730();   // exception path: tear the global down
        throw;
    }
    atexit(BSFixedString_Release_On_40730);
}
