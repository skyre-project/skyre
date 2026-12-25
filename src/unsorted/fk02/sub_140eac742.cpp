// name: inet_ntoa  // src: EXE (import thunk: jumps to ordinal 12 of WS2_32.dll, inet_ntoa, through the import table)
// sub_140eac742: import thunk for inet_ntoa
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* (*DAT_1417c8b50)(uint32_t);

extern "C" char* sub_140eac742(uint32_t in) {
    return import_ordinal12(in);
}
