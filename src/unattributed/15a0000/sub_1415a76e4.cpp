// name: __scrt_initialize_onexit_tables  // src: GUESS (confidence: medium) (Encodes two onexit table pointers with a cookie from DAT_1420da488, sets an init-done flag, and matc)
// CRT onexit-table initialization (__scrt_initialize_onexit_tables), sub_1415a76e4.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415a76e4_tableA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a76e4_tableA {
    unsigned long long first;           // 00  src: GUESS (medium)
    unsigned long long last;           // 08  src: GUESS (medium)
    unsigned long long end;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a76e4_tableA) == 0x18, "Struct_1415a76e4_tableA layout");
}

extern "C" int crt_scrt_is_ucrt_dll_in_use(void);  // 1415a8ab0
extern "C" void crt_scrt_fastfail(unsigned int);  // 1415a8ac4
extern "C" int crt_initialize_onexit_table(void*);  // 1415a9bfa
extern "C" unsigned long long DAT_1420da488;
extern "C" char DAT_14369a1f9;
extern "C" char DAT_14369a200[];
extern "C" char DAT_14369a218[];

extern "C" char sub_1415a76e4(unsigned int initMode /* src: GUESS (medium) */) {
    if (!g_crt_scrt_initialize_onexit_tables_flag) {
        if (initMode > 1) {
            crt_scrt_fastfail(5);
        }
        if (!crt_scrt_is_ucrt_dll_in_use() || initMode) {
            // Encode each table entry with a rotated-mask cookie derived from DAT_1420da488.
            unsigned long long cookie = security_cookie ^ _rotr64(~0ull, 0x40 - (security_cookie & 0x3f));  // src: GUESS (medium)
            Struct_1415a76e4_tableA* tableA = (Struct_1415a76e4_tableA*)g_crt_scrt_initialize_onexit_tables_vector;  // src: GUESS (medium)
            tableA->first = cookie;
            tableA->last = cookie;
            Struct_1415a76e4_tableA* tableB = (Struct_1415a76e4_tableA*)g_crt_scrt_initialize_onexit_tables_vector_2;  // src: GUESS (medium)
            tableB->first = cookie;
            tableB->last = cookie;
            tableA->end = cookie;
            tableB->end = cookie;
        } else if (crt_initialize_onexit_table(g_crt_scrt_initialize_onexit_tables_vector) || crt_initialize_onexit_table(g_crt_scrt_initialize_onexit_tables_vector_2)) {
            return 0;
        }
        g_crt_scrt_initialize_onexit_tables_flag = 1;
    }
    return 1;
}
