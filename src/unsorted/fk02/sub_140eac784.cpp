// name: WSAGetLastError  // src: EXE (import thunk: jumps to ordinal 111 of WS2_32.dll, WSAGetLastError, through the import table)
// sub_140eac784: IAT import thunk for WSAGetLastError
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError(void);

extern "C" int sub_140eac784(void) {
    return WSAGetLastError();
}
