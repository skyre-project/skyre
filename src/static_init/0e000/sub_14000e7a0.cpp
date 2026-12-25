// name: FixedString_Open_Init  // src: EXE (constructs the BSFixedString at 1421a37c8 from "Open")
// Static-initializer thunk: constructs a global in place (ctor taking one data arg),
// then schedules its teardown with atexit. try/catch(...){dtor; throw;} models the
// unwind entry that makes retail home the -2 EH state (no hot-path cost).
extern "C" int atexit(void (__cdecl *)(void));

extern "C" char g_obj_1421a37c8[];
extern "C" const char g_arg_1417e0084[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const void* arg);  // 140eb0f90
extern "C" void __cdecl BSFixedString_Release_On_40950();  // 141740950

extern "C" void sub_14000e7a0()
{
    try {
        BSFixedString_ctor_b0f90(g_obj_1421a37c8, g_arg_1417e0084);
    } catch (...) {
        BSFixedString_Release_On_40950();   // exception path: tear the global down
        throw;
    }
    atexit(BSFixedString_Release_On_40950);
}
