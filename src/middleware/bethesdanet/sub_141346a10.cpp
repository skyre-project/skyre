// name: bnet::WinSock::~WinSock  // src: GUESS (confidence: high) (if (*flag) { result = WSACleanup(); *flag = 0; } return result)
// sub_141346a10: if (*flag) { result = WSACleanup(); *flag = 0; } return result;
extern "C" __declspec(dllimport) int WSACleanup(void);

extern "C" int sub_141346a10(char* a1) {
    int result;
    if (*a1) {
        result = WSACleanup();
        *a1 = 0;
    }
    return result;
}
