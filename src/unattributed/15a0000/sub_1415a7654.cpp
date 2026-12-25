// name: __scrt_dllmain_uninitialize_c  // src: GUESS (confidence: high) (MSVC CRT pattern: runs onexit table if ucrt in use, else _cexit)
// __scrt_dllmain_uninitialize_c: run onexit table if ucrt in use, else _cexit unless sub_1415b9db4 succeeds
#include "global_names.h"  // global names
extern "C" int crt_scrt_is_ucrt_dll_in_use();  // 1415a8ab0
extern "C" int ReturnZero_b9db4();  // 1415b9db4
extern "C" int crt_execute_onexit_table(void*);  // 1415a9c06
extern "C" void crt_cexit();  // 1415a9c18
extern "C" char DAT_14369a200[];

extern "C" void sub_1415a7654() {
    if (crt_scrt_is_ucrt_dll_in_use()) {
        crt_execute_onexit_table(g_crt_scrt_initialize_onexit_tables_vector);
        return;
    }
    if (!ReturnZero_b9db4()) {
        crt_cexit();
    }
}
