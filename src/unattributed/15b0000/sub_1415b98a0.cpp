// name: SocketShutdown  // src: GUESS (confidence: medium) (calls shutdownsock, 2 for both directions, then returns WSAGetLastError; free socket helper)
#include "skd_ints.h"
// sub_1415b98a0: shutdown(sock, 2) then return WSAGetLastError() (tail-jumped import).
extern "C" __declspec(dllimport) int shutdown(unsigned long long s, int how);
extern "C" __declspec(dllimport) int WSAGetLastError(void);

extern "C" int sub_1415b98a0(u64 socket /* name src: FO4_PDB */) {
    shutdown(socket, 2);  // 2 = SD_BOTH: shut down both send and receive
    return WSAGetLastError();
}
