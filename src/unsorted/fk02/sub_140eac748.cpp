// name: listen  // src: EXE (import thunk: jumps to ordinal 13 of WS2_32.dll, listen, through the import table)
// sub_140eac748: WinSock listen IAT thunk
#include <stdint.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int __stdcall listen(uintptr_t s, int backlog);

extern "C" int sub_140eac748(u64 s, int backlog) {
    return listen(s, backlog);
}
