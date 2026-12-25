// name: setsockopt  // src: EXE (import thunk: jumps to ordinal 21 of WS2_32.dll, setsockopt, through the import table)
// sub_140eac766: IAT thunk for setsockopt
#include <stdint.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int setsockopt(uintptr_t s, int level, int optname, const char* optval, int optlen);

extern "C" int sub_140eac766(u64 s, int level, int optname, const char* optval, int optlen) {
    return setsockopt(s, level, optname, optval, optlen);
}
