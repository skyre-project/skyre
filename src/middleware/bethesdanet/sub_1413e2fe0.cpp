// name: bnet::ErrorFromLastWinSockError  // src: GUESS (confidence: high) (fetch WSAGetLastError() and tail-call ErrorFromWinSock with it)
// sub_1413e2fe0: fetch WSAGetLastError() and tail-call sub_1413e3200 with it.
extern "C" __declspec(dllimport) int WSAGetLastError(void);
extern "C" long long ErrorFromWinSock(unsigned int err);  // 1413e3200

extern "C" long long sub_1413e2fe0(void) {
    return ErrorFromWinSock((unsigned int)WSAGetLastError());
}
