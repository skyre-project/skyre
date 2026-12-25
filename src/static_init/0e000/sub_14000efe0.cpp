// name: StaticInit_BSFixedString_1421a3c78  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_141740ee0; no other use in our code)
// Static-initializer thunk: constructs a global in place (ctor taking one data arg),
// then schedules its teardown with atexit. try/catch(...){dtor; throw;} models the
// unwind entry that makes retail home the -2 EH state (no hot-path cost).
extern "C" int atexit(void (__cdecl *)(void));

extern "C" char g_obj_1421a3c78[];
extern "C" const char g_arg_141b58020[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const void* arg);  // 140eb0f90
extern "C" void __cdecl BSFixedString_Release_On_40ee0();  // 141740ee0

extern "C" void sub_14000efe0()
{
    try {
        BSFixedString_ctor_b0f90(g_obj_1421a3c78, g_arg_141b58020);
    } catch (...) {
        BSFixedString_Release_On_40ee0();   // exception path: tear the global down
        throw;
    }
    atexit(BSFixedString_Release_On_40ee0);
}
