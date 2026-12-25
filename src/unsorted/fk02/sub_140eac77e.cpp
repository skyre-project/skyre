// name: WSAStartup  // src: EXE (import thunk: jumps to ordinal 115 of WS2_32.dll, WSAStartup, through the import table)
// sub_140eac77e: IAT thunk for WSAStartup
#include <stdint.h>
struct Opaque_140eac77e_lpWSAData;

extern "C" __declspec(dllimport) int WSAStartup(uint16_t wVersionRequested, void* lpWSAData);

extern "C" int sub_140eac77e(uint16_t wVersionRequested, Opaque_140eac77e_lpWSAData* lpWSAData) {
    return WSAStartup(wVersionRequested, lpWSAData);
}
