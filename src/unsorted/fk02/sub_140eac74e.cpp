// name: ntohs  // src: EXE (import thunk: jumps to ordinal 15 of WS2_32.dll, ntohs, through the import table)
// sub_140eac74e - import thunk for ntohs
#include <stdint.h>

extern "C" __declspec(dllimport) uint16_t __stdcall ntohs(uint16_t netshort);

extern "C" uint16_t sub_140eac74e(uint16_t netshort) {
    return ntohs(netshort);
}
