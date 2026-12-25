// name: send  // src: EXE (import thunk: jumps to ordinal 19 of WS2_32.dll, send, through the import table)
// sub_140eac760: IAT thunk for send
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int (*DAT_1417c8bb0)(uintptr_t, const char*, int, int);

extern "C" int sub_140eac760(u64 s, const char* buf, int len, int flags) {
    return import_ordinal19(s, buf, len, flags);
}
