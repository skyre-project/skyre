// name: socket  // src: EXE (import thunk: jumps to ordinal 23 of WS2_32.dll, socket, through the import table)
// sub_140eac76c: import thunk for socket
#include <stdint.h>

extern "C" __declspec(dllimport) uintptr_t __stdcall socket(int af, int type, int protocol);

extern "C" uintptr_t sub_140eac76c(int af, int type, int protocol) {
    return socket(af, type, protocol);
}
