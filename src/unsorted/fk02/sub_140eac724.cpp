// name: closesocket  // src: EXE (import thunk: jumps to ordinal 3 of WS2_32.dll, closesocket, through the import table)
// sub_140eac724: IAT thunk for closesocket
#include <stdint.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int __stdcall closesocket(u64 s);

extern "C" int sub_140eac724(u64 s) {
    return closesocket(s);
}
