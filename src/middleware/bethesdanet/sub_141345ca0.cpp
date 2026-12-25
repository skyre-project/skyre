// name: WinSock::WinSock  // src: GUESS (confidence: high) (calls WSAStartup for version 2.2 and remembers whether it worked)
// Starts WinSock if `isNeeded` is set. The error goes to `error`.
#include <winsock2.h>

struct WinSock {
    bool isStarted;  // 00
};
struct ErrorState;
extern "C" long long ErrorFromWinSock(int error);  // 1413e3200: the library's error for one of WinSock
extern "C" void sub_1413e3870(ErrorState* self, int unk1, long long error, const char* text);

extern "C" WinSock* sub_141345ca0(WinSock* self, bool isNeeded, void* unused1, void* unused2, void* unused3, ErrorState* error) {
    self->isStarted = false;
    if (!isNeeded)
        return self;
    WSADATA data;
    int result = WSAStartup(MAKEWORD(2, 2), &data);
    if (result != 0)
        sub_1413e3870(error, 1, ErrorFromWinSock(result), "Could not start WinSock 2.2");
    else
        self->isStarted = true;
    return self;
}
