// name: bnet::WinSock::Stop  // src: GUESS (confidence: high) (if (*a1) { WSACleanup(); *a1 = 0; } return 0)
// sub_141347600: if (*a1) { WSACleanup(); *a1 = 0; } return 0;
extern "C" __declspec(dllimport) int WSACleanup(void);

extern "C" long long sub_141347600(char* wsaInitialized /* src: GUESS (medium) */) {
    if (*wsaInitialized) {
        WSACleanup();
        *wsaInitialized = 0;
    }
    return 0;
}
