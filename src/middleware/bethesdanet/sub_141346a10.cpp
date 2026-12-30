// name: bnet::WinSock::~WinSock  // src: GUESS (confidence: high) (if (*flag) { result = WSACleanup(); *flag = 0; } return result)
// sub_141346a10: if (*flag) { result = WSACleanup(); *flag = 0; } return result;
extern "C" __declspec(dllimport) int WSACleanup(void);

extern "C" int sub_141346a10(char* wsaInitialized /* src: GUESS (medium) */) {
    int result;
    if (*wsaInitialized) {
        result = WSACleanup();
        *wsaInitialized = 0;
    }
    return result;
}
